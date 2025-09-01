/**
 * @file B1_2748.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-23
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2748
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	int n;
	cin >> n;

	if (n == 0) {
		cout << 0;
		return 0;
	} else if (n == 1) {
		cout << 1;
		return 0;
	}

	vector<unsigned long long> dp(n+1);

	dp[0] = 0;
	dp[1] = 1;

	for (int i = 2; i <= n; i++) {
		dp[i] = dp[i-1] + dp[i-2];
	}

	cout << dp[n];

	return 0;
}