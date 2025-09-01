/**
 * @file G3_1520.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-28
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1520
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int M,N;

int dr[] = {-1, 1,  0, 0};
int dc[] = { 0, 0, -1, 1};

int dfs(int row, int col, vector<vector<int>>& v, vector<vector<int>>& dp)
{
	if (dp[row][col] != -1)
		return dp[row][col];

	if (row == M-1 && col == N-1) {
		dp[row][col] = 1;
		return 1;
	}
		
	dp[row][col] = 0;
	for (int i = 0; i < sizeof(dr)/sizeof(dr[0]); i++) {
		int r = row + dr[i];
		int c = col + dc[i];

		if (r < 0 || r > M-1 || c < 0 || c > N-1)
			continue;

		if (v[r][c] < v[row][col]) {
			dp[row][col] += dfs(r,c,v,dp);
		}
	}
	return dp[row][col];
}

int main(void)
{
	cin >> M >> N;

	vector<vector<int>> v(M, vector<int>(N));
	vector<vector<int>> dp(M, vector<int>(N,-1));

	for (int i = 0; i < M; i++) {
		for (int j = 0; j < N; j++) {
			cin >> v[i][j];
		}
	}

	cout << dfs(0,0,v,dp);

	return 0;
}