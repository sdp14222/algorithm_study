/**
 * @file G5_17845.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-01
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/17845
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	int N,K;
	cin >> N >> K;

	vector<int> important(K+1);
	vector<int> time(K+1);
	vector<vector<int>> dp(K+1, vector<int>(N+1));

	for (int i = 1; i <= K; i++) {
		cin >> important[i] >> time[i];
	}

	for (int i = 1; i <= K; i++) {
		for (int j = 1; j <= N; j++) {
			int tmp = 0;
			if (j-time[i] >= 0)
				tmp = dp[i-1][j-time[i]] + important[i];
			dp[i][j] = max(dp[i-1][j], tmp);
		}
	}

	cout << dp[K][N];

	return 0;
}