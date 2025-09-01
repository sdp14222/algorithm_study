/**
 * @file G4_2073.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-23
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2073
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

	int D,P;
	cin >> D >> P;

	vector<unsigned int> dp(D+1,0);
	dp[0] = UINT_MAX;

	for (int i = 1; i <= P; i++) {
		unsigned int L,C;
		cin >> L >> C;
		for (int j = D; j-(int)L >= 0; j--) {
			if (dp[j-L] != 0)
				dp[j] = max(dp[j], min(dp[j-L],C));
		}
	}
	cout << dp[D];

	return 0;
}