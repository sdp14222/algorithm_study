/**
 * @file S1_12825.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-03
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/12852
 * 
 */

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N;
	cin >> N;

	vector<int> dp(N+1,INT_MAX);
	dp[0] = 0;
	dp[1] = 0;

	for (int i = 1; i <= N; i++) {
		if (i%3 == 0)
			dp[i] = min(dp[i],dp[i/3]+1);
		if (i%2 == 0)
			dp[i] = min(dp[i],dp[i/2]+1);
		dp[i] = min(dp[i],dp[i-1]+1);
	}
	cout << dp[N] << '\n';

	while (N) {
		int tmp = INT_MAX;
		int next_n = N-1;
		cout << N << ' ';

		if (N%3 == 0) {
			tmp = dp[N/3];
			next_n = N/3;
		}
		if (N%2 == 0) {
			if (dp[N/2] < tmp) {
				tmp = dp[N/2];
				next_n = N/2;
			}
		}
		if (dp[N-1] < tmp) {
			next_n = N-1;
		}
		N = next_n;
	}

	return 0;
}