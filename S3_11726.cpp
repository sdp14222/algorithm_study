/**
 * @file S3_11726.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-23
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/11726
 * 
 */

#include <iostream>
#include <vector>

#define MOD 10007

using namespace std;

int n;

int main(void)
{
	cin >> n;
	vector<int> dp(n+1);

	if (n == 1)
		cout << 1;
	else if (n == 2)
		cout << 2;
	else {
		dp[1] = 1;
		dp[2] = 2;
		for (int i = 3; i <= n; i++) {
			dp[i] = (dp[i-1] + dp[i-2]) % MOD;
		}
		cout << dp[n];
	}

	return 0;
}