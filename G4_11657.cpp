/**
 * @file G4_11657.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-16
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/11657
 * 
 */

#include <iostream>
#include <vector>
#include <climits>

typedef long long ll;

using namespace std;

struct Edge {
	int src;
	int dst;
	ll weight;

	Edge(int src, int dst, ll weight)
		: src(src), dst(dst), weight(weight) {}
};

void bellman_ford(int N, vector<Edge>& v)
{
	vector<ll> distance(N+1, LLONG_MAX);

	distance[1] = 0;
	for (int i = 0; i < N-1; i++) {
		for (auto& _v : v) {
			if (distance[_v.src] == LLONG_MAX)
				continue;
			if (distance[_v.src] + _v.weight < distance[_v.dst])
				distance[_v.dst] = distance[_v.src] + _v.weight;
		}
	}

	for (auto& _v : v) {
		if (distance[_v.src] == LLONG_MAX)
			continue;
		if (distance[_v.src] + _v.weight < distance[_v.dst]) {
			cout << -1;
			return;
		}
	}

	for (int i = 2; i <= N; i++) {
		if (distance[i] == LLONG_MAX)
			cout << -1 << '\n';
		else
			cout << distance[i] << '\n';
	}
}

int main(void)
{
	int N,M;
	cin >> N >> M;

	vector<Edge> v;
	for (int i = 0; i < M; i++) {
		int A,B,C;
		cin >> A >> B >> C;
		v.push_back(Edge(A,B,C));
	}

	bellman_ford(N,v);

	return 0;
}