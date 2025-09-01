/**
 * @file G4_14267.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-11
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/14267
 * 
 */

#include <iostream>
#include <vector>
#include <stack>

using namespace std;

void dfs(vector<vector<int>>& tree, vector<int>& dp)
{
	vector<bool> visited(tree.size(),false);
	stack<int> st;

	st.push(1);

	while (!st.empty()) {
		int v = st.top();
		st.pop();

		if (visited[v])
			continue;

		visited[v] = true;

		for (auto& child : tree[v]) {
			if (visited[child])
				continue;

			st.push(child);
			dp[child] += dp[v];
		}
	}
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int n,m;
	cin >> n >> m;

	vector<vector<int>> tree(n+1);
	vector<int> dp(n+1,0);
	for (int i = 1; i <= n; i++) {
		int tmp;
		cin >> tmp;

		if (i==1)
			continue;
		tree[i].push_back(tmp);
		tree[tmp].push_back(i);
	}

	for (int j = 0; j < m; j++) {
		int i,w;
		cin >> i >> w;
		dp[i] += w;
	}

	dfs(tree,dp);

	for (int i = 1; i <= n; i++) {
		cout << dp[i] << ' ';
	}

	return 0;
}