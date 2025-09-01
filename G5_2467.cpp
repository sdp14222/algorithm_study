/**
 * @file G5_2467.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-31
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2467
 * 
 */

#include <iostream>
#include <vector>
#include <cmath>

typedef long long LL;

using namespace std;

int main(void)
{
	ios::sync_with_stdio(false);
	int N;
	cin >> N;

	vector<int> v(N);

	for (int i = 0; i < N; i++) {
		cin >> v[i];
	}

	int left = 0;
	int right = N-1;
	LL abs_sum = abs((LL)v[left] + (LL)v[right]);

	int ans_left = v[left];
	int ans_right = v[right];

	while (left < right) {
		LL tmp_sum = (LL)v[left] + (LL)v[right];

		if (abs(tmp_sum) < abs_sum) {
			ans_left = v[left];
			ans_right = v[right];
			abs_sum = abs(tmp_sum);
		}

		if (tmp_sum < 0)
			left++;
		else
			right--;
	}

	cout << ans_left << ' ' << ans_right;

	return 0;
}