/**
 * @file G4_4485.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-16
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.notion.so/4485-1b85b12fa50580158590c2caa05dc8b7
 * 
 */

#include <iostream>
#include <vector>
#include <queue>
#include <climits>

using namespace std;

struct Edge {
	int i;
	int j;
	int weight;

	Edge(int i, int j, int weight)
		: i(i), j(j), weight(weight) {}

	bool operator<(const Edge& e) const {
		return weight < e.weight;
	}

	bool operator>(const Edge& e) const {
		return weight > e.weight;
	}
};

int dr[] = {-1, 1,  0, 0};
int dc[] = { 0, 0, -1, 1};

int dijkstra(vector<vector<int>>& v)
{
	vector<vector<int>> distance(v.size(), vector<int>(v.size(),INT_MAX));
	vector<vector<int>> visited(v.size(), vector<int>(v.size(), false));
	priority_queue<Edge, vector<Edge>, greater<Edge>> pq;

	distance[0][0] = v[0][0];
	pq.push(Edge(0,0,distance[0][0]));

	while (!pq.empty()) {
		auto e = pq.top();
		pq.pop();

		if (e.i == v.size()-1 && e.j == v.size()-1)
			break;

		if (visited[e.i][e.j])
			continue;

		visited[e.i][e.j] = true;

		for (int i = 0; i < sizeof(dr)/sizeof(dr[0]); i++) {
			int r = e.i + dr[i];
			int c = e.j + dc[i];

			if (r < 0 || r > v.size()-1 || c < 0 || c > v.size()-1)
				continue;

			if (e.weight + v[r][c] < distance[r][c]) {
				distance[r][c] = e.weight + v[r][c];
				pq.push(Edge(r,c,distance[r][c]));
			}
		}
	}

	return distance[v.size()-1][v.size()-1];
}

int main(void)
{
	vector<int> ret;
	
	while (1) {
		int N;
		cin >> N;

		if (N == 0)
			break;

		vector<vector<int>> v(N, vector<int>(N));

		for (int i = 0; i < N; i++) {
			for (int j = 0; j < N; j++) {
				cin >> v[i][j];
			}
		}

		ret.push_back(dijkstra(v));
	}

	for (int i = 1; i <= ret.size(); i++) {
		cout << "Problem " << i << ": " << ret[i-1] << '\n';
	}
	return 0;
}