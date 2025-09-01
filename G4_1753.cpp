/**
 * @file G4_1753.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-07
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1753
 * 
 */

#include <iostream>
#include <vector>
#include <queue>
#include <climits>

using namespace std;

struct edge {
	int vertex;
	int weight;

	edge(int v, int w)
		: vertex(v), weight(w) {}

	bool operator<(const edge& e) const {
		return weight < e.weight;
	}

	bool operator>(const edge& e) const {
		return weight > e.weight;
	}
};

void dijkstra(vector<vector<pair<int,int>>>& graph, int start)
{
	vector<bool> visited(graph.size(),false);
	vector<int> distance(graph.size(),INT_MAX);
	priority_queue<edge, vector<edge>, greater<edge>> pq;

	distance[start] = 0;
	pq.push(edge(start,0));

	while (!pq.empty()) {
		auto e = pq.top();
		pq.pop();

		if (visited[e.vertex])
			continue;

		visited[e.vertex] = true;

		for (auto& neighbor : graph[e.vertex]) {
			int neighbor_vertex = neighbor.first;
			int neighbor_weight = neighbor.second;

			if (e.weight + neighbor_weight < distance[neighbor_vertex]) {
				distance[neighbor_vertex] = e.weight + neighbor_weight;
				pq.push(edge(neighbor_vertex,distance[neighbor_vertex]));
			}
		}
	}

	for (int i = 1; i < distance.size(); i++) {
		if (distance[i] == INT_MAX)
			cout << "INF\n";
		else
			cout << distance[i] << '\n';
	}
}

int main(void)
{
	ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

	int V,E,K;
	cin >> V >> E >> K;

	vector<vector<pair<int,int>>> graph(V+1);
	for (int i = 0; i < E; i++) {
		int u,v,w;
		cin >> u >> v >> w;
		graph[u].push_back({v,w});
	}

	dijkstra(graph,K);
	
	return 0;
}