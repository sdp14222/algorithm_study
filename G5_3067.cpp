/**
 * @file G5_3067.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-04-26
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/3067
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

		for (int j = 1; j <= N; j++) {
			dp[j][0] = 1;
			for (int k = 1; k <= M; k++) {
				int tmp = 0;
				
				if (k-coin[j] >= 0)
					tmp = dp[j][k-coin[j]];

				dp[j][k] = dp[j-1][k] + tmp;
			}
		}

		cout << dp[N][M] << '\n';

	}
	return 0;
}