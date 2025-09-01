/**
 * @file G5_29792.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-03
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/29792
 * 
 */

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

typedef long long int ll;

int main(void)
{
	int N,M,K;
	cin >> N >> M >> K;

	vector<ll> D(N+1);
	vector<ll> P(K+1);
	vector<ll> Q(K+1);

	for (int i = 1; i <= N; i++) {
		cin >> D[i];
	}

	for (int i = 1; i <= K; i++) {
		cin >> P[i] >> Q[i];
	}

	vector<ll> ret(N+1,0);
	vector<vector<ll>> dp(K+1, vector<ll>(15*60+1));

	for (int i = 1; i <= N; i++) {
		for (int j = 0; j <= 15*60; j++) {
			dp[0][j] = 0;
		}

		for (int j = 1; j <= K; j++) {
			ll tmp2 = P[j] / D[i];
			if (P[j] % D[i])
				tmp2++;

			for (int k = 1; k <= 15*60; k++) {
				ll tmp = 0;
				if (k-tmp2 >= 0)
					tmp = dp[j-1][k-tmp2] + Q[j];

				dp[j][k] = max(dp[j-1][k], tmp);
			}
		}
		ret[i] = dp[K][15*60];
	}

	sort(ret.rbegin(), ret.rend());

	ll sum = 0;
	for (int i = 0; i < M; i++) {
		sum += ret[i];
	}

	cout << sum;

	return 0;
}