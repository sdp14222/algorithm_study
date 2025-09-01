/**
 * @file S1_1309.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-01
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1309
 * 
 */

#include <iostream>
#include <vector>

#define MOD (9901)

using namespace std;

int main(void)
{
	int N;
	cin >> N;

	vector<vector<int>> dp(N+1, vector<int>(3));

	// dp[n][0] = dp[n-1][0] + dp[n-1][1] + dp[n-1][2]
	// dp[n][1] = dp[n-1][0] + dp[n-1][2]
	// dp[n][2] = dp[n-1][0] + dp[n-1][1]

	dp[1][0] = 1;
	dp[1][1] = 1;
	dp[1][2] = 1;
	for (int n = 2; n <= N; n++) {
		dp[n][0] = (dp[n-1][0] + dp[n-1][1] + dp[n-1][2]) % MOD;
		dp[n][1] = (dp[n-1][0] + dp[n-1][2]) % MOD;
		dp[n][2] = (dp[n-1][0] + dp[n-1][1]) % MOD;
	}

	cout << (dp[N][0] + dp[N][1] + dp[N][2]) % MOD;

	return 0;
}