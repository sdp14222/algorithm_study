/**
 * @file S3_1463.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-04-20
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1463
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

	int N;
	cin >> N;

	vector<int> dp(N+1);

	dp[0] = -1;
	for (int i = 1; i <= N; i++) {
		int tmp1 = INT_MAX;
		int tmp2 = INT_MAX;
		int tmp3 = dp[i-1]+1;

		if (i % 3 == 0)
			tmp1 = dp[i/3]+1;
		if (i % 2 == 0)
			tmp2 = dp[i/2]+1;
		
		dp[i] = min(min(tmp1,tmp2),tmp3);
	}
	cout << dp[N];

	return 0;
}