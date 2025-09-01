/**
 * @file S2_16493.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-04-22
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/16493
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	int N,M;
	cin >> N >> M;

	vector<int> days(M+1);
	vector<int> pages(M+1);
	vector<vector<int>> dp(M+1, vector<int>(N+1));

	for (int i = 1; i <= M; i++) {
		cin >> days[i] >> pages[i];
	}

	for (int i = 1; i <= M; i++) {
		for (int j = 1; j <= N; j++) {
			int tmp = 0;
			if (j-days[i] >= 0)
				tmp = dp[i-1][j-days[i]]+pages[i];
			dp[i][j] = max(dp[i-1][j],tmp);
		}
	}

	cout << dp[M][N];

	return 0;
}