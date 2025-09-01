/**
 * @file G5_14728.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-04-23
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/14728
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	int N,T;
	cin >> N >> T;

	vector<int> K(N+1);
	vector<int> S(N+1);
	vector<vector<int>> dp(N+1, vector<int>(T+1));

	for (int i = 1; i <= N; i++) {
		cin >> K[i] >> S[i];
	}

	for (int i = 1; i <= N; i++) {
		for (int j = 1; j <= T; j++) {
			int tmp = 0;

			if (j-K[i] >= 0)
				tmp = dp[i-1][j-K[i]] + S[i];
			dp[i][j] = max(dp[i-1][j], tmp);
		}
	}

	cout << dp[N][T];

	return 0;
}