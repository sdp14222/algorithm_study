/**
 * @file G3_1865.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-16
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1865
 * 
 */

#include <iostream>
#include <vector>
#include <string>
//#include <climits>

#define UNKNOWN (1000000000)

typedef long long ll;

using namespace std;

void bellman_ford(vector<vector<pair<int,int>>>& v, vector<bool>& ret)
{
	vector<ll> distance(v.size(), UNKNOWN);

	distance[1] = 0;

	for (int i = 0; i < v.size()-2; i++) {
		for (int j = 1; j < v.size(); j++) {
			int src = j;

			for (auto _v : v[src]) {
				int dst = _v.first;
				ll weight = _v.second;

				#if 0
				if (distance[src] == INT_MAX)
					continue;
				#endif

				if (distance[src] + weight < distance[dst]) {
					distance[dst] = distance[src] + weight;
				}
			}
		}
	}

	for (int j = 1; j < v.size(); j++) {
		int src = j;

		for (auto _v : v[src]) {
			int dst = _v.first;
			ll weight = _v.second;

			#if 0 
			if (distance[src] == INT_MAX)
				continue;
			#endif

			if (distance[src] + weight < distance[dst]) {
				ret.push_back(true);
				return;
			}
		}
	}

	ret.push_back(false);
}

int main(void)
{
	int TC;
	cin >> TC;

	vector<bool> ret;

	for (int i = 0; i < TC; i++) {
		int N,M,W;
		cin >> N >> M >> W;

		vector<vector<pair<int,int>>> v(N+1);

		for (int j = 0; j < M; j++) {
			int S,E,T;
			cin >> S >> E >> T;
			v[S].push_back({E,T});
			v[E].push_back({S,T});
		}

		for (int j = 0; j < W; j++) {
			int S,E,T;
			cin >> S >> E >> T;
			v[S].push_back({E,-T});
		}

		bellman_ford(v,ret);
	}

	for (const auto& _ret : ret) {
		if (_ret)
			cout << "YES\n";
		else
			cout << "NO\n";
	}

	return 0;
}