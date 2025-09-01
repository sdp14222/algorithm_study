/**
 * @file B1_2775.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-13
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2775
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int T;
	cin >> T;

	for (int i = 0; i < T; i++) {
		int k,n;
		cin >> k >> n;
		vector<vector<int>> dp(k+1, vector<int>(n+1,0));

		for (int i = 1; i <= n; i++) {
			dp[0][i] = i;
		}

		for (int i = 1; i <= k; i++) {
			for (int j = 1; j <= n; j++) {
				dp[i][j] = dp[i][j-1] + dp[i-1][j];
			}
		}
		cout << dp[k][n] << '\n'; 
	}

	return 0;
}