/**
 * @file S4_2003.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-26
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2003
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	int N,M;
	cin >> N >> M;

	vector<int> v(N);
	for (int i = 0; i < N; i++) {
		cin >> v[i];
	}

	int cnt = 0;
	int right = 0;
	int left = 0;
	int sum = v[0];

	while (right < N) {
		if (sum > M) {
			sum -= v[left];
			left++;
		} else if (sum < M) {
			right++;
			if (right < N) {
				sum += v[right];
			} else {
				break;
			}
		} else {
			cnt++;
			right++;
			if (right < N) {
				sum += v[right];
			} else {
				break;
			}
		}
	}

	cout << cnt;

	return 0;
}