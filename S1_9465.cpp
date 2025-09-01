/**
 * @file S1_9465.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-14
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/9465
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
		int n;
		cin >> n;
		
		vector<vector<int>> dp(2, vector<int>(n,0));

		for (int j = 0; j < 2; j++) {
			for (int k = 0; k < n; k++) {
				cin >> dp[j][k];
			}
		}

		for (int j = 0; j < n; j++) {
			int tmp1 = 0;
			int tmp2 = 0;
			int tmp3 = 0;
			int tmp4 = 0;

			if (j-1 >= 0) {
				tmp1 = dp[1][j-1];
				tmp2 = dp[0][j-1];
			}

			if (j-2 >= 0) {
				tmp3 = dp[1][j-2];
				tmp4 = dp[0][j-2];
			}

			dp[0][j] += max(tmp1,tmp3);
			dp[1][j] += max(tmp2,tmp4);
		}
		cout << max(dp[0][n-1],dp[1][n-1]) << '\n';
	}

	return 0;
}