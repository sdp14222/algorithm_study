/**
 * @file G4_1806.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-28
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1806
 * 
 */

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

int main(void)
{
	ios::sync_with_stdio(false);

	int N,S;
	cin >> N >> S;

	vector<int> v(N);
	for (int i = 0; i < N; i++) {
		cin >> v[i];
	}

	int left = 0;
	int right = 0;
	int sum = v[0];
	int max_cnt = INT_MAX;

	while (1) {
		if (sum > S) {
			if (right-left+1 < max_cnt) {
				max_cnt = right-left+1;
			}
			sum -= v[left];
			left++;
		} else if (sum < S) {
			right++;
			if (right < N) {
				sum += v[right];
			} else {
				break;
			}
		} else {
			if (right-left+1 < max_cnt) {
				max_cnt = right-left+1;
			}
			right++;
			if (right < N) {
				sum += v[right];
			} else {
				break;
			}
		}
	}
	if (max_cnt == INT_MAX)
		cout << 0;
	else
		cout << max_cnt;

	return 0;
}