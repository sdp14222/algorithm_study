/**
 * @file G2_1943.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-22
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1943
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	for (int t = 0; t < 3; t++) {
		int N;
		cin >> N;

		vector<pair<int,int>> coins(N+1);

		int sum = 0;
		for (int i = 1; i <= N; i++) {
			cin >> coins[i].first >> coins[i].second;
			sum += coins[i].first * coins[i].second;
		}
		if (sum%2 == 1) {
			cout << "0\n";
			continue;
		}

		vector<bool> dp(50000+1,false);
		dp[0] = true;

		for (int i = 1; i <= N; i++) {
			for (int j = sum/2; j >= 0; j--) {
				for (int k = 1; k <= coins[i].second; k++) {
					if (j-coins[i].first*k >= 0) {
						if (dp[j-coins[i].first*k]) {
							dp[j] = true;
							if (dp[sum/2])
								goto ANS;
						}
					} else {
						continue;
					}
				}
			}
		}
ANS:
		cout << dp[sum/2] << '\n';
	}

	return 0;
}