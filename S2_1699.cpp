/**
 * @file S2_1699.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-25
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1699
 * 
 */

#include <iostream>
#include <vector>
#include <climits>

typedef long long LL;

using namespace std;

int main(void)
{
	int N;
	cin >> N;

	#if 0
	vector<int> dp(N+1,INT_MAX);
	/*
	1 = 1^2;
	2 = 1^2 + 1^2;
	3 = 1^2 + 1^2 + 1^2;
	4 = 2^2;
	5 = 2^2 + 1^2
	6 = 2^2 + 1^2 + 1^2
	7 = 2^2 + 1^2 + 1^2 + 1^2
	8 = 2^2 + 2^2
	9 = 3^2
	10 = 3^2 + 1^2
	11 = 3^2 + 1^2 + 1^2

	dp[i] = dp[i-1] + dp[1]
	        dp[i-2] + dp[2]
			dp[i-3] + dp[3]
			dp[i-4] + dp[4]
			dp[i-5] + dp[5]

	

	*/

	dp[0] = 0;
	for (int i = 1; i <= N; i++) {
		if (i*i <= N)
			dp[i*i] = 1;

		for (int j = 1; j <= i/2; j++) {
			dp[i] = min(dp[i], dp[i-j]+dp[j]);
		}
	}

	cout << dp[N];
	#endif

	vector<int> dp(N+1, INT_MAX);
	
	/*
	dp[i] = dp[i-1^2] + 1
	        dp[i-2^2] + 1
			dp[i-3^2] + 1
			dp[i-4^2] + 1
			dp[i-5^2] + 1
	*/

	dp[0] = 0;
	for (LL i = 1; i <= N; i++) {
		if (i*i <= N)
			dp[i*i] = 1;
		
		for (LL j = 1; ; j++) {
			if (i-j*j >= 0)
				dp[i] = min(dp[i], dp[i-j*j]+1);
			else
				break;
		}
	}

	cout << dp[N];

	return 0;
}