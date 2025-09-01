/**
 * @file G4_1922.cpp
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

	Edge(int v, int w)
		: vertex(v), weight(w) {}

	bool operator<(const Edge& e) const {
		return weight < e.weight;
	}

	bool operator>(const Edge& e) const {
		return weight > e.weight;
	}
};

int prim_mst(vector<vector<pair<int,int>>>& v)
{
	vector<bool> visited(v.size(), false);
	vector<int> distance(v.size(), INT_MAX);
	priority_queue<Edge, vector<Edge>, greater<Edge>> pq;
	int weight = 0;

	pq.push(Edge(1,0));
	distance[1] = 0;

	while (!pq.empty()) {
		auto e = pq.top();
		pq.pop();

		if (visited[e.vertex])
			continue;

		visited[e.vertex] = true;
		weight += e.weight;

		for (auto& neighbor : v[e.vertex]) {
			if (neighbor.second < distance[neighbor.first]) {
				distance[neighbor.first] = neighbor.second;
				pq.push(Edge(neighbor.first, neighbor.second));
			}
		}
	}
	return weight;
}

int main(void)
{
	int N,M;
	cin >> N >> M;

	vector<vector<pair<int,int>>> v(N+1);

	for (int i = 0; i < M; i++) {
		int a,b,c;
		cin >> a >> b >> c;
		v[a].push_back({b,c});
		v[b].push_back({a,c});
	}

	cout << prim_mst(v);

	return 0;
}