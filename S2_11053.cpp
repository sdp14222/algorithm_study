/**
 * @file S2_11053.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-04-20
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/11053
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

	vector<int> v(N+1);
	vector<int> dp(N+1);

	for (int i = 1; i <= N; i++) {
		cin >> v[i];
	}

	int max_num = 0;
	for (int i = 1; i <= N; i++) {
		dp[i] = 1;

		for (int j = 1; j <= i-1; j++) {
			if (v[j] < v[i]) {
				dp[i] = max(dp[j]+1,dp[i]);
			}
		}
		max_num = max(max_num, dp[i]);
	}

	cout << max_num;

	return 0;
}