/**
 * @file S3_14501.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-19
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/14501
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	int N;

	cin >> N;

	vector<int> T(N);
	vector<int> P(N);

	for (int i = 0; i < N; i++) {
		cin >> T[i] >> P[i];
	}
	vector<int> dp(N+2,0);

	for (int i = N-1; i >= 0; i--) {
		if (i+T[i] > N)
			dp[i] = dp[i+1];
		else
			dp[i] = max(dp[i+1], dp[i+T[i]]+P[i]);
	}

	cout << dp[0];

	return 0;
}