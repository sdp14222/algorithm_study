/**
 * @file S1_1389.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-22
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1389
 * 
 */

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int N, M;

int bfs(int vertex, vector<vector<int>>& v)
{
	int cnt = 0;
	queue<int> q;
	vector<bool> visited(N + 1, false);
	vector<int> dist(N+1, 0);

	q.push(vertex);

	while (!q.empty()) {
		int front = q.front();
		q.pop();

		if (visited[front] != 0)
			continue;

		visited[front] = true;

		for (auto& neighbor : v[front]) {
			if (!visited[neighbor] && !dist[neighbor]) {
				dist[neighbor] = dist[front] + 1;
				cnt += dist[neighbor];
				q.push(neighbor);
			}
		}
	}

	return cnt;
}

int main(void)
{
	cin >> N >> M;

	vector<vector<int>> v(N + 1);

	for (int i = 0; i < M; i++) {
		int a, b;
		cin >> a >> b;
		v[a].push_back(b);
		v[b].push_back(a);
	}

	int kb_num = 0x7FFFFFFF;
	int num = 1;
	for (int i = 1; i <= N; i++) {
		int tmp = bfs(i, v);
		if (tmp < kb_num) {
			num = i;
			kb_num = tmp;
		}
	}

	cout << num;

	return 0;
}