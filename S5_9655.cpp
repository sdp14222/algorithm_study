/**
 * @file S5_9655.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-25
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/9655
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	int N;
	cin >> N;

	if (N%2)
		cout << "SK";
	else
		cout << "CY";

	/*
	vector<int> dp(N+1,0);

	dp[1] = 상근;
	dp[2] = 창영;
	dp[3] = 상근;
	dp[4] = 창영;
	dp[5] = 상근;
	dp[6] = 창영;
	dp[7] = 상근;
	*/
	return 0;
}