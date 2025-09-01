/**
 * @file S1_11057.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-24
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/11057
 * 
 */

#include <iostream>
#include <vector>

#define MOD (10007)

using namespace std;

int main(void)
{
	int N;
	cin >> N;

	vector<vector<int>> dp(2, vector<int>(10,0));

	for (int i = 0; i <= 9; i++)
		dp[0][i] = 1;

	for (int i = 1; i < N; i++) {
		for (int j = 0; j <= 9; j++) {
			int tmp = 0;
			for (int k = j; k <= 9; k++) {
				tmp = (tmp + dp[(i-1)%2][k]) % MOD;
			}
			dp[i%2][j] = tmp;
		}
	}

	int sum = 0;
	for (int i = 0; i <= 9; i++)
		sum = (sum + dp[(N-1)%2][i]) % MOD;

	cout << sum;

	return 0;
}