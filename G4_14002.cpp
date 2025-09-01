/**
 * @file G4_14002.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-03
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/14002
 * 
 */

#include <iostream>
#include <vector>
#include <stack>

using namespace std;

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N;
	cin >> N;

	vector<int> v(N+1);
	vector<int> dp(N+1,1);

	for (int i = 1; i <= N; i++) {
		cin >> v[i];
	}

	int max_num = 0;
	int max_idx = 0;
	for (int i = 1; i <= N; i++) {
		for (int j = 1; j <= i; j++) {
			if (v[j] < v[i])
				dp[i] = max(dp[i],dp[j]+1);

			if (max_num < dp[i]) {
				max_num = dp[i];
				max_idx = i;
			}
		}
	}

	cout << max_num << '\n';

	stack<int> st;
	while (max_num--) {
		st.push(max_idx);
		for (int i = max_idx-1; i >= 0; i--) {
			if (dp[i] == max_num && v[i] < v[max_idx]) {
				max_idx = i;
				break;
			}
		}
	}

	while (!st.empty()) {
		int idx = st.top();
		st.pop();
		cout << v[idx] << ' ';
	}

	return 0;
}