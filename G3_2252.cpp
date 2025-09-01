/**
 * @file G3_2252.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-03
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2252
 * 
 */

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int N,M;

int main(void)
{
	cin >> N >> M;

	vector<vector<int>> v(N+1);
	vector<int> degree(N+1,0);
	queue<int> q;

	for (int i = 0; i < M; i++) {
		int A,B;
		cin >> A >> B;

		v[A].push_back(B);
		degree[B]++;
	}

	for (int i = 1; i <= N; i++) {
		if (degree[i] == 0)
			q.push(i);
	}

	vector<int> ret;
	// topology sort
	while (!q.empty()) {
		int id = q.front();
		q.pop();
		ret.push_back(id);

		for (auto& neighbor : v[id]) {
			degree[neighbor]--;

			if (degree[neighbor] == 0) {
				q.push(neighbor);
			}
		}
	}

	for (auto& _ret : ret) {
		cout << _ret << ' ';
	}

	return 0;
}