/**
 * @file S3_2579.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-04-19
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2579
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int n;
	cin >> n;

	vector<int> v(n+1);
	vector<int> dp(n+1);

	for (int i = 1; i <= n; i++) {
		cin >> v[i];
	}
	for (int i = 1; i <= n; i++) {
		int tmp1, tmp2;
		switch (i) {
		case 1:
			dp[i] = v[1];
			break;
		case 2:
			dp[i] = v[1] + v[2];
			break;
		default:
			tmp1 = dp[i - 2] + v[i];
			tmp2 = dp[i - 3] + v[i-1] + v[i];
			dp[i] = max(tmp1, tmp2);
			break;
		}
	}
	cout << dp[n];

	return 0;
}