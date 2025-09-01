/**
 * @file G4_2293.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-24
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2293
 * 
 */

#if 0
#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	int N,K;
	cin >> N >> K;

	vector<vector<int>> dp(N+1, vector<int>(K+1,0));
	vector<int> c(N+1);

	for (int i = 0; i < N; i++) {
		cin >> c[i+1];
	}

	for (int n = 1; n <= N; n++) {
		dp[n][0] = 1;
		for (int k = 1; k <= K; k++) {
			if (k-c[n] >= 0)
				dp[n][k] = dp[n-1][k] + dp[n][k-c[n]];
			else
				dp[n][k] = dp[n-1][k];
		}
	}

	cout << dp[N][K];

	return 0;
}
#endif

#if 1
#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	int N,K;
	cin >> N >> K;

	vector<int> dp(K+1,0);
	vector<int> c(N+1);

	for (int i = 0; i < N; i++) {
		cin >> c[i+1];
	}

	dp[0] = 1;
	for (int n = 1; n <= N; n++) {
		for (int k = 1; k <= K; k++) {
			if (k-c[n] >= 0)
				dp[k] = dp[k] + dp[k-c[n]];
			else
				dp[k] = dp[k];
		}
	}

	cout << dp[K];

	return 0;
}
#endif