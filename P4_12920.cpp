/**
 * @file P4_12920.cpp
 * @author your name (you@domain.com)
 * @brief
 * @version 0.1
 * @date 2025-06-15
 *
 * @copyright Copyright (c) 2025
 *
 * https://www.acmicpc.net/problem/12920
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

	int N, M;
	cin >> N >> M;

	vector<int> weight(N+1);
	vector<int> satisfaction(N+1);
	vector<int> count(N+1);

	for (int i = 1; i <= N; i++) {
		cin >> weight[i] >> satisfaction[i] >> count[i];
	}

	vector<pair<int,int>> v;

	for (int i = 1; i <= N; i++) {
		/* ex) 11 : 6,3,1,1 */
		for (int j = count[i]; j > 0; j>>=1) {
			int n = j - (j>>1);
			v.push_back({weight[i]*n, satisfaction[i]*n});
		}
	}

	vector<int> dp(M + 1);

	for (int i = 0; i < v.size(); i++) {
		for (int j = M; j-v[i].first >= 0; j--) {
			dp[j] = max(dp[j], dp[j-v[i].first] + v[i].second);
		}
	}

	cout << dp[M];

	return 0;
}