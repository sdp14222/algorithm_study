/**
 * @file G3_11779.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-07
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/11779
 * 
 */

#include <iostream>
#include <vector>
#include <queue>
#include <stack>
#include <climits>

using namespace std;

struct edge {
	int vertex;
	int weight;

	edge (int v, int w)
	: vertex(v), weight(w) {}

	bool operator<(const edge& e) const {
		return weight < e.weight;
	}

	bool operator>(const edge& e) const {
		return weight > e.weight;
	}
};

void back_tracking(vector<int>& parent, int start, int end)
{
	stack<int> st;

	int current = end;
	while (current != start) {
		st.push(current);
		current = parent[current];
	}
	st.push(current);

	cout << st.size() << '\n';

	while (!st.empty()) {
		cout << st.top() << ' ';
		st.pop();
	}
}

void dijkstra(vector<vector<pair<int,int>>>& v, int start, int end)
{
	vector<int> distance(v.size(),INT_MAX);
	vector<int> parent(v.size(),0);
	priority_queue<edge, vector<edge>, greater<edge>> pq;

	pq.push(edge(start,0));
	distance[start] = 0;
	parent[start] = start;

	while (!pq.empty()) {
		auto e = pq.top();
		int vertex = e.vertex;
		int weight = e.weight;
		pq.pop();

		if (vertex == end)
			break;

		for (auto& neighbor : v[vertex]) {
			int neighbor_v = neighbor.first;
			int neighbor_w = neighbor.second;

			if (weight + neighbor_w < distance[neighbor_v]) {
				distance[neighbor_v] = weight + neighbor_w;
				pq.push(edge(neighbor_v,distance[neighbor_v]));
				parent[neighbor_v] = vertex;
			}
		}
	}
	cout << distance[end] << '\n';

	back_tracking(parent,start,end);
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	int n,m;
	cin >> n >> m;

	vector<vector<pair<int,int>>> v(n+1);
	for (int i = 0; i < m; i++) {
		int from,to,weight;
		cin >> from >> to >> weight;
		v[from].push_back({to,weight});
	}
	int start,end;
	cin >> start >> end;

	dijkstra(v,start,end);

	return 0;
}