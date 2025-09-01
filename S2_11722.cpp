/**
 * @file S2_11722.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-25
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/11722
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

	vector<int> A(N+1);
	vector<int> dp(N+1,1);
	for (int i = 1; i <= N; i++) {
		cin >> A[i];
	}

	int max_num = 0;
	for (int i = 1; i <= N; i++) {
		for (int j = 1; j < i; j++) {
			if (A[i] < A[j]) {
				dp[i] = max(dp[i], dp[j]+1);
			}
		}
		max_num = max(max_num,dp[i]);
	}

	cout << max_num;

	return 0;
}