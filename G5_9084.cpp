/**
 * @file G5_9084.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-04-20
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/9084
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int T;
	cin >> T;

	for (int i = 0; i < T; i++) {
		int N,M;
		cin >> N;

		vector<int> coin(N+1);
		for (int j = 1; j <= N; j++) {
			cin >> coin[j];
		}
		cin >> M;

		vector<vector<int>> dp(N+1, vector<int>(M+1));

		for (int i = 1; i <= N; i++) {
			dp[i][0] = 1;

			for (int j = 1; j <= M; j++) {
				int tmp = 0;

				if (j-coin[i] >= 0) {
					tmp = dp[i][j-coin[i]];
				}
				dp[i][j] = dp[i-1][j] + tmp;
			}
		}
		cout << dp[N][M] << '\n';

	}
	return 0;
}