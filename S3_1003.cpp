/**
 * @file S3_1003.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-12
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1003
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
		int N;
		cin >> N;

		vector<vector<int>> dp(3, vector<int>(2,0));
		dp[0][0] = 1;
		dp[0][1] = 0;
		dp[1][0] = 0;
		dp[1][1] = 1;

		for (int j = 2; j <= N; j++) {
			dp[j%3][0] = dp[(j-1)%3][0] + dp[(j-2)%3][0];
			dp[j%3][1] = dp[(j-1)%3][1] + dp[(j-2)%3][1];
		}
		cout << dp[N%3][0] << ' ' << dp[N%3][1] << '\n';
	}

	return 0;
}