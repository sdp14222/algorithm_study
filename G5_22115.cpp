/**
 * @file G5_22115.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-01
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/22115
 * 
 */

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

#if 1
int main(void)
{
	int N,K;
	cin >> N >> K;

	vector<int> C(N+1);
	vector<vector<int>> dp(N+1, vector<int>(K+1,INT_MAX));

	for (int i = 1; i <= N; i++) {
		cin >> C[i];
	}

	dp[0][0] = 0;
	for (int i = 1; i <= N; i++) {
		dp[i][0] = 0;
		for (int j = 1; j <= K; j++) {
			int tmp = INT_MAX;
			if (j-C[i] >= 0 && dp[i-1][j-C[i]] != INT_MAX) {
				tmp = dp[i-1][j-C[i]] + 1;
			}
			dp[i][j] = min(dp[i-1][j], tmp);
		}
	}

	if (dp[N][K] == INT_MAX)
		cout << -1;
	else
		cout << dp[N][K];

	return 0;
}
#endif

#if 1
int main(void)
{
	int N,K;
	cin >> N >> K;

	vector<int> C(N+1);
	vector<int> dp(K+1,INT_MAX);

	for (int i = 1; i <= N; i++) {
		cin >> C[i];
	}

	dp[0] = 0;
	for (int i = 1; i <= N; i++) {
		for (int j = K; j >= 1; j--) {
			int tmp = INT_MAX;
			if (j-C[i] >= 0 && dp[j-C[i]] != INT_MAX) {
				tmp = dp[j-C[i]] + 1;
			}
			dp[j] = min(dp[j], tmp);
		}
	}

	if (dp[K] == INT_MAX)
		cout << -1;
	else
		cout << dp[K];

	return 0;
}
#endif