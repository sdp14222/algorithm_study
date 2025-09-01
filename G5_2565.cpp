/**
 * @file G5_2565.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-06
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2565
 * 
 */

#include <iostream>
#include <vector>
#include <climits>

#define ARR_SIZE 501

using namespace std;

int arr[ARR_SIZE];
int dp[ARR_SIZE];

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		int a,b;
		cin >> a >> b;
		arr[a] = b;
	}

	int ret = 0;
	for (int i = 1; i < ARR_SIZE; i++) {
		if (arr[i] == 0)
			continue;
		dp[i] = 1;
		for (int j = 1; j < i; j++) {
			if (arr[j] < arr[i]) {
				dp[i] = max(dp[j]+1,dp[i]);
			}
		}
		ret = max(ret, dp[i]);
	}

	cout << (n - ret);

	return 0;
}