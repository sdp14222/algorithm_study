/**
 * @file G3_2629.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-11
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2629
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int n;
	cin >> n;

	vector<int> chu(n+1);
	int chu_sum = 0;
	for (int i = 1; i <= n; i++) {
		cin >> chu[i];
		chu_sum += chu[i];
	}

	int n_ball;
	cin >> n_ball;
	vector<int> ball(n_ball+1);

	for (int i = 1; i <= n_ball; i++) {
		cin >> ball[i];
	}

	/* -1 / 1 */
	/* -4 / 4 */

	vector<vector<char>> dp(n+1, vector<char>(2*chu_sum+1,0));
	for (int i = 1; i <= n; i++) {
		dp[i][chu_sum-chu[i]] = 1;
		dp[i][chu_sum+chu[i]] = 1;
	}

	for (int i = 1; i <= n; i++) {
		for (int j = 0; j <= 2*chu_sum; j++) {
			dp[i][j] = max(dp[i-1][j],dp[i][j]);
			if (j-chu[i] >= 0)
				dp[i][j] = max(dp[i-1][j-chu[i]],dp[i][j]);
			if (j+chu[i] <= 2*chu_sum)
				dp[i][j] = max(dp[i-1][j+chu[i]],dp[i][j]);
		}
	}

	for (int i = 1; i <= n_ball; i++) {
		if (dp[n][chu_sum+ball[i]])
			cout << "Y ";
		else
			cout << "N ";
	}

	return 0;
}