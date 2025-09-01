/**
 * @file S1_10844.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-02
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/10844
 * 
 */

#include <iostream>
#include <vector>

#define MOD (1000000000)

using namespace std;

int main(void)
{
	int N;
	cin >> N;

	vector<vector<long long int>> dp(N+1, vector<long long int>(10,0));

	dp[1][0] = 0;
	for (int i = 1; i <= 9; i++) {
		dp[1][i] = 1;
	}

	for (int n = 2; n <= N; n++) {
		for (int j = 0; j <= 9; j++) {
			switch (j) {
				case 0:
					dp[n][j] = dp[n-1][1];
					break;
				case 9:
					dp[n][j] = dp[n-1][8];
					break;
				default:
					dp[n][j] = (dp[n-1][j-1] + dp[n-1][j+1]) % MOD;
					break;
			}
		}
	}

	long long int result = 0;
	for (int i = 0; i <= 9; i++) {
		result = (result + dp[N][i]) % MOD;
	}

	cout << result;

	return 0;
}