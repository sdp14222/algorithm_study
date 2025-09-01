/**
 * @file G5_2294.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-23
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2294
 * 
 */

#include <iostream>
#include <vector>

#define INT_MAX 0x7FFFFFFE // +1½Ã overflow ¹æÁö

using namespace std;

int n,k;

int main(void)
{
	cin >> n >> k;
	vector<vector<int>> dp(n+1, vector<int>(k+1,INT_MAX));
	vector<int> c(n);

	for (int i = 0; i < n; i++) {
		cin >> c[i];
	}

	for (int _n = 1; _n <= n; _n++) {
		dp[_n][0] = 0;
		for (int _k = 1; _k <= k; _k++) {
			if (_k-c[_n-1] >= 0)
				dp[_n][_k] = min(dp[_n-1][_k], dp[_n][_k-c[_n-1]] + 1);
			else
				dp[_n][_k] = dp[_n-1][_k];
		}
	}

	if (dp[n][k] == INT_MAX)
		cout << -1;
	else
		cout << dp[n][k];
	return 0;
}