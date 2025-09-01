/**
 * @file S5_9625.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-23
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/9625
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int K;

int main(void)
{
	cin >> K;
	if (K == 1) {
		cout << 0 << ' ' << 1;
	} else {
		vector<int> dp(K+1);
		dp[0] = 0;
		dp[1] = 1;

		for (int i = 2; i <= K; i++) {
			dp[i] = dp[i-1] + dp[i-2];
		}

		cout << dp[K-1] << ' ' << dp[K];
	}
	return 0;
}