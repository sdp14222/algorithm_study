/**
 * @file S2_1927.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-07
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1927
 * 
 */

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N;
	cin >> N;

	priority_queue<int, vector<int>, greater<int>> pq;
	for (int i = 0; i < N; i++) {
		int x;
		cin >> x;

		if (x > 0) {
			pq.push(x);
		} else if (x == 0) {
			if (pq.empty()) {
				cout << 0 << '\n';
			} else {
				cout << pq.top() << '\n';
				pq.pop();
			}
		}
	}

	return 0;
}