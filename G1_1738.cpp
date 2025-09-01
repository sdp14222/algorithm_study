/**
 * @file G1_1738.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-23
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1738
 * 
 */

#include <iostream>
#include <vector>
#include <climits>
#include <stack>

typedef long long int ll;

using namespace std;

void bellman_ford(vector<vector<pair<int,int>>>& edge)
{
	vector<ll> dist(edge.size(), INT_MIN);
	vector<int> parent(edge.size(),0);

	dist[1] = 0;
	parent[1] = 1;

	for (int i = 0; i < edge.size()-2; i++) {
		for (int j = 1; j <= edge.size()-2; j++) {
			int src = j;
			for (auto& e : edge[src]) {
				int dst = e.first;
				int weight = e.second;

				if (dist[src] == INT_MIN)
					continue;

				if (dist[src] + weight > dist[dst]) {
					dist[dst] = dist[src] + weight;
					parent[dst] = src;
				}
			}
		}
	}

	for (int j = 1; j <= edge.size()-2; j++) {
		int src = j;
		for (auto& e : edge[src]) {
			int dst = e.first;
			int weight = e.second;

			if (dist[src] == INT_MIN)
				continue;

			if (dist[src] + weight > dist[dst]) {
				dist[dst] = INT_MAX;
				parent[dst] = 0;
				//cout << -1;
				//return;
			}
		}
	}

	if (dist[edge.size()-1] == INT_MAX) {
		cout << -1;
		return;
	}

	stack<int> st;
	st.push(edge.size()-1);

	int current = parent[edge.size()-1];
	while (current != 1) {
		if (current == 0) {
			cout << -1;
			return;
		}
		st.push(current);
		current = parent[current];
	}
	st.push(current);

	while (!st.empty()) {
		int _ans = st.top();
		st.pop();
		cout << _ans << ' ';
	}
}

int main(void)
{
	int n,m;
	cin >> n >> m;

	vector<vector<pair<int,int>>> edge(n+1);
	for (int i = 0; i < m; i++) {
		int u,v,w;
		cin >> u >> v >> w;
		edge[u].push_back({v,w});
	}
	bellman_ford(edge);

	return 0;
}