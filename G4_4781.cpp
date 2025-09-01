/**
 * @file G4_4781.cpp
 * @author your name (you@domain.com)
 * @brief
 * @version 0.1
 * @date 2025-06-15
 *
 * @copyright Copyright (c) 2025
 *
 * https://www.acmicpc.net/problem/4781
 *
 */

#include <iostream>
#include <vector>

using namespace std;

//#define CONFIG_DP_2D

#ifdef CONFIG_DP_2D
void calc_dp(vector<int>& c, vector<int>& p, vector<vector<int>>& dp)
{
	for (int i = 1; i < dp.size(); i++) {
		for (int j = 1; j < dp[0].size(); j++) {
			dp[i][j] = dp[i - 1][j];
			if (j - p[i] >= 0)
				dp[i][j] = max(dp[i][j], dp[i][j - p[i]] + c[i]);
		}
	}
}
#else
void calc_dp(vector<int>& c, vector<int>& p, vector<int>& dp)
{
	for (int i = 1; i < c.size(); i++) {
		for (int j = p[i]; j < dp.size(); j++) {
			dp[j] = max(dp[j], dp[j - p[i]] + c[i]);
		}
	}
}
#endif

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	while (1) {
		int n, m;
		double _m;
		cin >> n >> _m;

		m = (int)(_m * 100);

		if (n == 0 && m == 0)
			break;

		vector<int> c(n + 1);
		vector<int> p(n + 1);

		for (int i = 1; i <= n; i++) {
			double _p;
			cin >> c[i];
			cin >> _p;
			p[i] = (int)(_p * 100 + 0.5);
		}

#ifdef CONFIG_DP_2D
		vector<vector<int>> dp(n + 1, vector<int>(m + 1));
		calc_dp(c, p, dp);
#else
		vector<int> dp(m + 1);
		calc_dp(c, p, dp);
		cout << dp[m] << '\n';
#endif
	}

	return 0;
}