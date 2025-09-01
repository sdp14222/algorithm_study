/**
 * @file G3_2533.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-10
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2533
 * 
 */

#include <iostream>
#include <vector>
#include <queue>
#include <stack>

using namespace std;

void dfs(vector<vector<int>>& tree, vector<vector<int>>& dp)
{
	vector<bool> visited(tree.size(),false);
	queue<int> q;
	stack<pair<int,int>> st;

	q.push(1);

	while (!q.empty()) {
		int v = q.front();
		q.pop();

		if (visited[v])
			continue;

		visited[v] = true;

		for (auto& child : tree[v]) {
			if (visited[child])
				continue;
			q.push(child);
			st.push({v,child});
		}
	}

	while (!st.empty()) {
		auto _pair = st.top();
		int parent = _pair.first;
		int child  = _pair.second;
		st.pop();

		dp[parent][0] += dp[child][1];
		dp[parent][1] += min(dp[child][0], dp[child][1]);
	}
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int N;
	cin >> N;

	vector<vector<int>> tree(N+1);
	vector<vector<int>> dp(N+1, vector<int>(2,0));

	for (int i = 0; i <= N; i++) {
		dp[i][1] = 1;
	}

	for (int i = 0; i < N-1; i++) {
		int u,v;
		cin >> u >> v;
		tree[u].push_back(v);
		tree[v].push_back(u);
	}

	dfs(tree,dp);

	cout << min(dp[1][0], dp[1][1]);

	return 0;
}