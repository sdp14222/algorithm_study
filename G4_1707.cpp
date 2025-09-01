/**
 * @file G4_1707.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-06
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1707
 * 
 */

#include <iostream>
#include <vector>
#include <stack>

using namespace std;

bool dfs(vector<vector<int>>& graph, vector<int>& color, int start)
{
	stack<int> st;

	if (color[start])
		return true;

	st.push(start);
	color[start] = 1;

	while (!st.empty()) {
		int v = st.top();
		st.pop();

		for (auto& neighbor : graph[v]) {
			if (color[neighbor] == color[v])
				return false;
			if (color[neighbor] != 0)
				continue;

			color[neighbor] = color[v] == 1 ? 2 : 1;
			st.push(neighbor);
		}
	}
	return true;
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int K;
	cin >> K;

	for (int i = 0; i < K; i++) {
		int V,E;
		cin >> V >> E;

		vector<int> color(V+1,0);
		vector<vector<int>> graph(V+1, vector<int>());
		for (int j = 0; j < E; j++) {
			int u,v;
			cin >> u >> v;
			graph[u].push_back(v);
			graph[v].push_back(u);
		}

		bool isBipartite = true;
		for (int j = 1; j <= V; j++) {
			if (!dfs(graph,color,j)) {
				isBipartite = false;
				break;
			}
		}
		if (isBipartite)
			cout << "YES\n";
		else
			cout << "NO\n";
	}

	return 0;
}