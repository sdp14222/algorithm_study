/**
 * @file G5_12865.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-23
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/12865
 * 
 */

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int N,K;

int main(void)
{
	cin >> N >> K;
	vector<vector<int>> dp(N+1, vector<int>(K+1,0));
	vector<int> w(N);
	vector<int> v(N);

	for (int i = 0; i < N; i++) {
		cin >> w[i] >> v[i];
	}

	for (int n = 1; n <= N; n++) {
		for (int k = 0; k <= K; k++) {
			if (k-w[n-1] >= 0)
				dp[n][k] = max(dp[n-1][k], dp[n-1][k-w[n-1]] + v[n-1]);
			else
				dp[n][k] = dp[n-1][k];
		}
	}

	cout << dp[N][K];

	return 0;
}