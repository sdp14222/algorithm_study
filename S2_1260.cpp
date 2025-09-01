/**
 * @file S2_1260.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-04
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1260
 * 
 */

#include <iostream>
#include <vector>
#include <stack>
#include <queue>
#include <algorithm>

using namespace std;

void dfs(vector<vector<int>>& graph, int start)
{
	vector<bool> visited(graph.size(),false);
	stack<int> st;

	st.push(start);

	while (!st.empty()) {
		auto v = st.top();
		st.pop();

		if (visited[v])
			continue;

		visited[v] = true;
		cout << v << ' ';

		for (auto& neighbor : graph[v]) {
			if (visited[neighbor])
				continue;
			st.push(neighbor);
		}
	}
	cout << '\n';
}

void bfs(vector<vector<int>>& graph, int start)
{
	vector<bool> visited(graph.size(),false);
	queue<int> q;

	q.push(start);

	while (!q.empty()) {
		auto v = q.front();
		q.pop();

		if (visited[v])
			continue;

		visited[v] = true;
		cout << v << ' ';

		for (auto& neighbor : graph[v]) {
			if (visited[neighbor])
				continue;
			q.push(neighbor);
		}
	}
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N,M,V;
	cin >> N >> M >> V;

	vector<vector<int>> graph(N+1, vector<int>());
	for (int i = 0; i < M; i++) {
		int a,b;
		cin >> a >> b;
		graph[a].push_back(b);
		graph[b].push_back(a);
	}

	for (int i = 1; i <= N; i++) {
		sort(graph[i].rbegin(), graph[i].rend());
	}

	dfs(graph, V);

	for (int i = 1; i <= N; i++) {
		reverse(graph[i].begin(), graph[i].end());
	}

	bfs(graph, V);

	return 0;
}