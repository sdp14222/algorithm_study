/**
 * @file G3_1005.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-03
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1005
 * 
 */

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int topoloy_sort(const vector<int>& D, const vector<vector<int>>& graph, vector<int>& degree, int W)
{
	queue<int> q;
	vector<int> dp(D.size(),0);

	for (int i = 1; i < D.size(); i++) {
		if (degree[i] == 0) {
			q.push(i);
			dp[i] = D[i];
		}
	}

	int w_dist = 0;
	while (!q.empty()) {
		int id = q.front();
		q.pop();

		if (id == W) {
			return dp[id];
		}

		for (auto& neighbor : graph[id]) {
			degree[neighbor]--;
			dp[neighbor] = max(dp[neighbor], dp[id]+D[neighbor]);

			if (degree[neighbor] == 0) {
				q.push(neighbor);
			}
		}
	}
}

int main(void)
{
	int T;
	cin >> T;

	vector<int> ret;
	for (int i = 0; i < T; i++) {
		int N,K;
		cin >> N >> K;

		vector<int> D(N+1);
		for (int j = 0; j < N; j++) {
			cin >> D[j+1];
		}

		vector<vector<int>> graph(N+1);
		vector<int> degree(N+1,0);
		for (int j = 0; j < K; j++) {
			int X,Y;
			cin >> X >> Y;
			graph[X].push_back(Y);
			degree[Y]++;
		}

		int W;
		cin >> W;

		vector<int> dp(N+1);
		ret.push_back(topoloy_sort(D,graph,degree,W));
	}

	for (auto& _ret : ret) {
		cout << _ret << '\n';
	}

	return 0;
}