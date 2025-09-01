/**
 * @file G4_17208.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-24
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/17208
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

	int N,M,K;
	cin >> N >> M >> K;

	vector<vector<int>> dp(M+1,vector<int>(K+1,0));

	for (int i = 1; i <= N; i++) {
		int x,y;
		cin >> x >> y;

		for (int j = M; j-x >= 0; j--) {
			for (int k = K; k-y >= 0; k--) {
				dp[j][k] = max(dp[j][k],dp[j-x][k-y]+1);
			}
		}
	}

	cout << dp[M][K];

	return 0;
}