/**
 * @file G5_29704.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-04-26
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/29704
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	int N,T;
	cin >> N >> T;

	vector<int> d(N+1);
	vector<int> m(N+1);

	int total = 0;
	for (int i = 1; i <= N; i++) {
		cin >> d[i] >> m[i];
		total += m[i];
	}
	vector<vector<int>> dp(N+1, vector<int>(T+1,total));

	for (int i = 1; i <= N; i++) {
		for (int j = 1; j <= T; j++) {
			int tmp = total;
			if (j-d[i] >= 0)
				tmp = dp[i-1][j-d[i]]-m[i];
			dp[i][j] = min(dp[i-1][j], tmp);
		}
	}

	cout << dp[N][T];

	return 0;
}