/**
 * @file S2_24479.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-04
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/24479
 * 
 */

#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>

using namespace std;

void dfs(vector<vector<int>>& graph, int start)
{
	vector<bool> visited(graph.size(),false);
	vector<int> visited_cnt(graph.size(),0);
	stack<int> st;

	st.push(start);
	int cnt = 0;

	while (!st.empty()) {
		auto v = st.top();
		st.pop();

		if (visited[v])
			continue;

		visited[v] = true;
		visited_cnt[v] = ++cnt;

		for (auto &neighbor : graph[v]) {
			if (visited[neighbor])
				continue;
			st.push(neighbor);
		}
	}

	for (int i = 1; i <= graph.size()-1; i++) {
		cout << visited_cnt[i] << '\n';
	}
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int N,M,R;
	cin >> N >> M >> R;

	vector<vector<int>> graph(N+1, vector<int>());
	for (int i = 0; i < M; i++) {
		int u,v;
		cin >> u >> v;
		graph[u].push_back(v);
		graph[v].push_back(u);
	}

	for (int i = 1; i <= N; i++) {
		sort(graph[i].rbegin(), graph[i].rend());
	}

	dfs(graph,R);

	return 0;
}