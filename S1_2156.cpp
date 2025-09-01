/**
 * @file S1_2156.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-24
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2156
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	int n;
	cin >> n;

	vector<int> dp(n+1,0);
	vector<int> g(n+1);

	for (int i = 0; i < n; i++) {
		cin >> g[i+1];
	}

	switch (n) {
		case 1:
			cout << g[1];
			break;
		case 2:
			cout << g[1]+g[2];
			break;
		case 3:
			cout << max(max(g[1]+g[2], g[1]+g[3]), g[2]+g[3]);
			break;
		default:
			dp[1] = g[1];
			dp[2] = g[1]+g[2];
			dp[3] = max(max(g[1]+g[2], g[1]+g[3]), g[2]+g[3]);

			for (int i = 4; i <= n; i++) {
				dp[i] = max(max(dp[i-2]+g[i], dp[i-1]), dp[i-3]+g[i-1]+g[i]);
			}
			cout << dp[n];
			break;
	}
	return 0;
}