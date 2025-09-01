/**
 * @file G4_1106.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-26
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1106
 * 
 */

#include <iostream>
#include <vector>

#define C_MAX (10000000)

using namespace std;

int main(void)
{
	int C,N;
	cin >> C >> N;

	vector<int> client(N+1);
	vector<int> cost(N+1);

	int max_client = 0;
	for (int i = 0; i < N; i++) {
		cin >> cost[i+1] >> client[i+1];
		max_client += client[i+1];
	}

	vector<vector<int>> dp(N+1, vector<int>(C+max_client+1,C_MAX));

	for (int n = 1; n <= N; n++) {
		dp[n][0] = 0;
		for (int c = 1; c <= C+max_client; c++) {
			if (c-client[n] >= 0)
				dp[n][c] = min(dp[n][c-client[n]] + cost[n], dp[n-1][c]);
			else
				dp[n][c] = dp[n-1][c];
		}
	}

	int result = C_MAX;

	for (int c = C; c <= C+max_client; c++) {
		if (dp[N][c] < result) {
			result = dp[N][c];
		}
	}

	cout << result;

	return 0;
}