/**
 * @file G4_1194.cpp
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
#include <algorithm>

using namespace std;

struct UnionFind {
	struct _uf {
		int id;
		int rank;
		int parent;
	};

	vector<_uf> v;

	UnionFind(int size) {
		v.resize(size);
		for (int i = 1; i < size; i++) {
			v[i].id = i;
			v[i].rank = 0;
			v[i].parent = i;
		}
	}

	bool Find(int& id1, int& id2) {
		while (v[id1].parent != id1)
			id1 = v[id1].parent;

		while (v[id2].parent != id2)
			id2 = v[id2].parent;

		return id1 == id2;
	}

	void Union(int id1, int id2) {
		if (Find(id1, id2))
			return;

		if (v[id1].rank > v[id2].rank) {
			v[id2].parent = id1;
			v[id1].rank++;
		} else {
			v[id1].parent = id2;
			v[id2].rank++;
		}
	}
};

struct Edge {
	int src;
	int dst;
	int weight;

	Edge (int src, int dst, int weight)
		: src(src), dst(dst), weight(weight) {}

	bool operator<(const Edge& edge) const {
		return weight < edge.weight;
	}

	bool operator>(const Edge& edge) const {
		return weight > edge.weight;
	}
};

int kruscal_mst(vector<vector<pair<int,int>>>& v, priority_queue<Edge, vector<Edge>, greater<Edge>>& pq)
{
	UnionFind uf(v.size());
	int weight = 0;

	while (!pq.empty()) {
		auto edge = pq.top();
		pq.pop();

		if (!uf.Find(edge.src, edge.dst)) {
			uf.Union(edge.src, edge.dst);
			weight += edge.weight;
		}
	}
	return weight;
}

int main(void)
{
	int V,E;
	cin >> V >> E;

	vector<vector<pair<int,int>>> v(V+1);
	priority_queue<Edge, vector<Edge>, greater<Edge>> pq;

	for (int i = 0; i < E; i++) {
		int A,B,C;
		cin >> A >> B >> C;
		v[A].push_back({B,C});
		v[B].push_back({A,C});
		pq.push(Edge(A,B,C));
	}

	cout << kruscal_mst(v,pq);

	return 0;
}