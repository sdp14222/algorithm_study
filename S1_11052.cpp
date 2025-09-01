/**
 * @file S1_11052.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-24
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/11052
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int N;
	cin >> N;

	vector<int> dp(N+1,0);

	for (int i = 1; i <= N; i++) {
		cin >> dp[i];
	}

	for (int i = 1; i <= N; i++) {
		for (int j = 1; i-j >= 1; j++) {
			dp[i] = max(dp[i], dp[i-j]+dp[j]);
		}
	}

	cout << dp[N];

	return 0;
}