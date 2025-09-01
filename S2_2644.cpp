/**
 * @file S2_2644.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-22
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2644
 * 
 */

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int n;

int bfs(int start, int end, vector<vector<int>>& v)
{
	queue<int> q;
	vector<bool> visited(n+1, false);
	vector<int> dist(n+1, 0);

	q.push(start);

	while (!q.empty()) {
		int vertex = q.front();
		q.pop();

		if (vertex == end) {
			return dist[vertex];
		}

		if (visited[vertex])
			continue;

		visited[vertex] = true;

		for (auto& neighbor : v[vertex]) {
			if (visited[neighbor])
				continue;
			if (dist[neighbor])
				continue;
			dist[neighbor] = dist[vertex] + 1;
			q.push(neighbor);
		}
	}

	return -1;
}

int main(void)
{
	int n1,n2;
	int m;
	cin >> n;
	cin >> n1 >> n2;
	cin >> m;

	vector<vector<int>> v(n+1);

	for (int i = 0; i < m; i++) {
		int x,y;
		cin >> x >> y;

		v[x].push_back(y);
		v[y].push_back(x);
	}

	cout << bfs(n1,n2,v);

	return 0;
}