/**
 * @file S5_10826.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-23
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/10826
 * 
 */

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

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

	vector<string> dp(n+1);

	dp[0] = "0";
	dp[1] = "1";

	for (int i = 2; i <= n; i++) {
		// dp[i] = dp[i-1] + dp[i-2];
		int idx2 = dp[i-2].size()-1;
		int idx1 = dp[i-1].size()-1;

		int tmp = 0;
		while (idx1 >= 0) {
			int num2 = 0;
			if (idx2 >= 0)
				num2 = dp[i-2][idx2] - '0';
			int num1 = dp[i-1][idx1] - '0';
			int sum = num2+num1+tmp;

			if (sum >= 10) {
				sum -= 10;
				tmp = 1;
			} else {
				tmp = 0;
			}
			dp[i].append(to_string(sum));
			idx2--;
			idx1--;
		}

		if (tmp == 1)
			dp[i].append(to_string(tmp));

		reverse(dp[i].begin(), dp[i].end());
	}

	cout << dp[n];

	return 0;
}