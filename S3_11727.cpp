/**
 * @file S3_11727.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-14
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/11727
 * 
 */

#include <iostream>
#include <vector>

#define MOD (10007)

using namespace std;

int main(void)
{
	int n;
	cin >> n;

	vector<int> dp(3,0);
	dp[0] = 1;
	dp[1] = 1;

	for (int i = 2; i <= n; i++) {
		dp[i%3] = (dp[(i-1)%3] + 2*dp[(i-2)%3]) % MOD;
	}

	cout << dp[n%3];

	return 0;
}