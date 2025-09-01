/**
 * @file G5_1916.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-15
 * 
 * @copyright Copyright (c) 2025
 * 
 */

#include <iostream>
#include <vector>
#include <queue>
#include <climits>

using namespace std;

struct Edge {
	int vertex;
	int weight;

	Edge(int vertex, int weight)
		: vertex(vertex), weight(weight) {}

	bool operator<(const Edge& e) const {
		return weight < e.weight;
	}

	bool operator>(const Edge& e) const {
		return weight > e.weight;
	}

};

int dijkstra(vector<vector<pair<int,int>>>& v, int start, int end)
{
	vector<bool> visited(v.size(), false);
	vector<int> distance(v.size(), INT_MAX);
	vector<int> parent(v.size());
	priority_queue<Edge, vector<Edge>, greater<Edge>> pq;

	distance[start] = 0;
	pq.push(Edge(start,0));

	while (!pq.empty()) {
		auto e = pq.top();
		pq.pop();

		if (e.vertex == end)
			break;

		if (visited[e.vertex])
			continue;

		visited[e.vertex] = true;

		for (auto& neighbor : v[e.vertex]) {
			int n_vertex = neighbor.first;
			int n_weight = neighbor.second;

			if (e.weight + n_weight < distance[n_vertex]) {
				distance[n_vertex] = e.weight + n_weight;
				pq.push(Edge(n_vertex,distance[n_vertex]));
			}
		}
	}

	return distance[end];
}

int main(void)
{
	int N,M;
	cin >> N >> M;

	vector<vector<pair<int,int>>> v(N+1);

	for (int i = 0; i < M; i++) {
		int start,end,cost;
		cin >> start >> end >> cost;
		v[start].push_back({end,cost});
	}

	int start,end;
	cin >> start >> end;

	cout << dijkstra(v,start,end);

	return 0;
}