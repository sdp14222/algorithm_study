/**
 * @file G5_15681.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-10
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/15681
 * 
 */

#include <iostream>
#include <vector>
#include <queue>
#include <stack>

using namespace std;

void dfs(vector<vector<int>>& tree, int root, vector<int>& dp)
{
	vector<int> visited(tree.size(),false);
	queue<int> q;
	stack<pair<int,int>> st;

	q.push(root);

	while (!q.empty()) {
		int v = q.front();
		q.pop();

		if (visited[v])
			continue;

		visited[v] = true;

		for (auto& child : tree[v]) {
			if (visited[child])
				continue;
			//dp[v] = 0;
			q.push(child);
			st.push({v,child});
		}
	}

	while (!st.empty()) {
		auto _pair = st.top();
		int parent = _pair.first;
		int child  = _pair.second;
		st.pop();

		dp[parent] += dp[child];
	}
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N,R,Q;
	cin >> N >> R >> Q;

	vector<vector<int>> tree(N+1);
	vector<int> dp(N+1,1);
	for (int i = 0; i < N-1; i++) {
		int U,V;
		cin >> U >> V;
		tree[U].push_back(V);
		tree[V].push_back(U);
	}

	dfs(tree,R,dp);

	for (int i = 0; i < Q; i++) {
		int U;
		cin >> U;
		cout << dp[U] << '\n';
	}

	return 0;
}