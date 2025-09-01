/**
 * @file S1_1149.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-01
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1149
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	int N;
	cin >> N;

	//vector<vector<int>> cost(N + 1, vector<int>(3));
	vector<vector<int>> dp(N + 1, vector<int>(3));

	for (int i = 1; i <= N; i++) {
		for (int j = 0; j < 3; j++) {
			//cin >> cost[i][j];
			cin >> dp[i][j];
		}
	}

	//dp[1][0] = cost[1][0];
	//dp[1][1] = cost[1][1];
	//dp[1][2] = cost[1][2];

	for (int n = 2; n <= N; n++) {
		/*
		dp[n][0] = min(dp[n - 1][1], dp[n - 1][2]) + cost[n][0];
		dp[n][1] = min(dp[n - 1][0], dp[n - 1][2]) + cost[n][1];
		dp[n][2] = min(dp[n - 1][0], dp[n - 1][1]) + cost[n][2];
		*/
		dp[n][0] += min(dp[n - 1][1], dp[n - 1][2]);
		dp[n][1] += min(dp[n - 1][0], dp[n - 1][2]);
		dp[n][2] += min(dp[n - 1][0], dp[n - 1][1]);
	}

	cout << min(min(dp[N][0], dp[N][1]), dp[N][2]);

	return 0;
}