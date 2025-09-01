/**
 * @file S1_1932.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-04-19
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1932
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
	int size;
	cin >> n;

	size = n*(n+1)/2;

	vector<int> v(size+1);
	vector<int> dp(size+1);

	for (int i = 1; i <= size; i++) {
		cin >> v[i];
	}

	int level = n;
	int cnt = n;
	for (int i = size; i > 0; i--) {
		if (level == n) {
			dp[i] = v[i];
		} else {
			dp[i] = v[i] + max(dp[i+level], dp[i+level+1]);
		}
		cnt--;
		if (cnt == 0) {
			cnt = --level;
		}
	}

	cout << dp[1];

	return 0;
}