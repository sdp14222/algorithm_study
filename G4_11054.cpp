/**
 * @file G4_11054.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-04-20
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/11054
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

	vector<int> v(N+1);
	vector<int> dp_asc(N+1);
	vector<int> dp_dsc(N+1);

	for (int i = 1; i <= N; i++) {
		cin >> v[i];
	}

	for (int i = 1; i <= N; i++) {
		dp_asc[i] = 1;

		for (int j = 1; j <= i-1; j++) {
			if (v[j] < v[i]) {
				dp_asc[i] = max(dp_asc[j]+1,dp_asc[i]);
			}
		}
	}

	for (int i = N; i >= 1; i--) {
		dp_dsc[i] = 1;

		for (int j = N; j >= i+1; j--) {
			if (v[j] < v[i]) {
				dp_dsc[i] = max(dp_dsc[j]+1,dp_dsc[i]);
			}
		}
	}

	int max_num = 0;
	for (int i = 1; i <= N; i++) {
		int max_tmp = 0;

		for (int j = i+1; j <= N; j++) {
			if (v[j] < v[i]) {
				max_tmp = max(max_tmp, dp_dsc[j]);
			}
		}
		max_num = max(max_num, dp_asc[i] + max_tmp);
	}

	cout << max_num;

	return 0;
}