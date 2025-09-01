/**
 * @file G2_1750.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-07-05
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1750
 * 
 */

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

typedef long long LL;

#define MOD (10000003)

LL dp[100001];

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N;
	cin >> N;

	vector<int> S;
	for (int i = 0; i < N; i++) {
		int s;
		cin >> s;
		S.push_back(s);
	}

	sort(S.begin(),S.end());

	dp[S[0]] = 1;

	for (int i = 1; i < N; i++) {
		for (int j = 1; j <= S[i]; j++) {
			if (!dp[j])
				continue;
			/* gcd(j, S[i]) */
			/* gcd(18,12) = gcd(18%12,12) = gcd(12,6) = gcd(12%6,6) = gcd(0,6) */
			int n1 = max(j, S[i]);
			int n2 = min(j, S[i]);
			int n = n1 % n2;

			while (n) {
				n1 = max(n, n2);
				n2 = min(n, n2);
				n = n1 % n2;
			}
			dp[n2] = (dp[n2] + dp[j]) % MOD;
		}
		dp[S[i]]++;
	}
	cout << dp[1];

	return 0;
}