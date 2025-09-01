/**
 * @file S3_2193.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-14
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2193
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

typedef unsigned long long ULL;

int main(void)
{
	int N;
	cin >> N;

	vector<vector<ULL>> dp(3,vector<ULL>(2,0));
	dp[1][0] = 0;
	dp[1][1] = 1;

	for (int i = 2; i <= N; i++) {
		dp[i%3][0] = dp[(i-1)%3][0] + dp[(i-1)%3][1];
		dp[i%3][1] = dp[(i-1)%3][0];
	}

	cout << dp[N%3][0] + dp[N%3][1];

	return 0;
}