/**
 * @file S2_1535.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-04-20
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1535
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

	vector<int> stamina(N+1);
	vector<int> pleasure(N+1);
	vector<vector<int>> dp(N+1, vector<int>(101));

	for (int i = 1; i <= N; i++) {
		cin >> stamina[i];
	}
	for (int i = 1; i <= N; i++) {
		cin >> pleasure[i];
	}

	for (int i = 1; i <= N; i++) {
		for (int j = 1; j <= 100; j++) {
			int tmp = 0;
			if (j-stamina[i] > 0)
				tmp = dp[i-1][j-stamina[i]] + pleasure[i];
			dp[i][j] = max(dp[i-1][j],tmp);
		}
	}

	cout << dp[N][100];

	return 0;
}