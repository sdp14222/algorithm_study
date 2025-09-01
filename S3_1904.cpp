/**
 * @file S3_1904.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-23
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1904
 * 
 */

#include <iostream>
#include <vector>

#define MOD 15746

using namespace std;

int N;

int main(void)
{
	cin >> N;
	if (N == 1) {
		cout << 1;
	} else if (N == 2) {
		cout << 2;
	} else {
		vector<int> dp(N+1);

		dp[1] = 1;
		dp[2] = 2;

		for (int i = 3; i <= N; i++) {
			dp[i] = (dp[i-1] + dp[i-2]) % MOD;
		}

		cout << dp[N];
	}
	return 0;
}