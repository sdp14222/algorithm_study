/**
 * @file S3_9095.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-11
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/9095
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

		// f[n] = f[n-1] + f[n-2] + f[n-3]
		vector<int> dp(4,0);
		dp[1] = 1;
		dp[2] = 2;
		dp[3] = 4;

		for (int i = 4; i <= n; i++) {
			dp[i%4] = dp[(i-1)%4] + dp[(i-2)%4] + dp[(i-3)%4];
		}

		cout << dp[n%4] << '\n';
	}

	return 0;
}