/**
 * @file S3_9461.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-23
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/9461
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

unsigned long long padovan(int n)
{
	vector<unsigned long long> dp(n+1);

	switch (n) {
		case 1:
			return 1;
		case 2:
			return 1;
		case 3:
			return 1;
		case 4:
			return 2;
		case 5:
			return 2;
		default:
			dp[1] = 1;
			dp[2] = 1;
			dp[3] = 1;
			dp[4] = 2;
			dp[5] = 2;

			for (int i = 6; i <= n; i++) {
				dp[i] = dp[i-1] + dp[i-5];
			}
			return dp[n];
	}
}

int main(void)
{
	int T;
	cin >> T;

	vector<unsigned long long> ret;

	for (int i = 0; i < T; i++) {
		int n;
		cin >> n;
		ret.push_back(padovan(n));
	}

	for (auto& _ret : ret) {
		cout << _ret << '\n';
	}

	return 0;
}