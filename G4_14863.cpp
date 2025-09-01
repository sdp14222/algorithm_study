/**
 * @file G4_14863.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-21
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/14863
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

	int N,K;
	cin >> N >> K;

	vector<vector<int>> time(N+1, vector<int>(2));
	vector<vector<int>> money(N+1, vector<int>(2));

	for (int i = 1; i <= N; i++) {
		cin >> time[i][0] >> money[i][0] >> time[i][1] >> money[i][1];
	}

	vector<vector<int>> dp(N+1, vector<int>(K+1,0));

	dp[1][time[1][0]] = money[1][0];
	dp[1][time[1][1]] = max(dp[1][time[1][1]], money[1][1]);

	for (int i = 2; i <= N; i++) {
		for (int j = 1; j <= K; j++) {
			if (j-time[i][0] >= 0 && dp[i-1][j-time[i][0]])
				dp[i][j] = max(dp[i][j], dp[i-1][j-time[i][0]] + money[i][0]);
			if (j-time[i][1] >= 0 && dp[i-1][j-time[i][1]])
				dp[i][j] = max(dp[i][j], dp[i-1][j-time[i][1]] + money[i][1]);
		}
	}

	int max_num = 0;
	for (int i = 1; i <= K; i++) {
		max_num = max(max_num, dp[N][i]);
	}

	cout << max_num;

	return 0;
}