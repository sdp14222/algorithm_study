/**
 * @file G1_2213.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-11
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2213
 * 
 */

#include <iostream>
#include <vector>
#include <stack>
#include <queue>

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

		dp[parent][0] += max(dp[child][0],dp[child][1]);
		dp[parent][1] += dp[child][0];
	}
}

void search_dfs(vector<vector<int>>& tree, vector<vector<int>>& dp)
{
	vector<bool> visited(tree.size(), false);
	vector<bool> ret(tree.size(), false);
	stack<int> st;

	st.push(1);
	if (dp[1][0] < dp[1][1])
		ret[1] = true;

	while (!st.empty()) {
		auto v = st.top();
		st.pop();

		if (visited[v])
			continue;

		visited[v] = true;

		for (auto& child : tree[v]) {
			if (visited[child])
				continue;
			st.push(child);

			if (!ret[v] && dp[child][0] < dp[child][1]) {
				ret[child] = true;
			}
		}
	}
	
	for (int i = 1; i < ret.size(); i++) {
		if (ret[i])
			cout << i << ' ';
	}
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int n;
	cin >> n;
	
	vector<vector<int>> dp(n+1,vector<int>(2,0));
	vector<vector<int>> tree(n+1);

	for (int i = 1; i <= n; i++) {
		cin >> dp[i][1];
	}

	for (int i = 0; i < n-1; i++) {
		int a,b;
		cin >> a >> b;
		tree[a].push_back(b);
		tree[b].push_back(a);
	}

	dfs(tree,dp);

	cout << max(dp[1][0],dp[1][1]) << '\n';

	search_dfs(tree,dp);

	return 0;
}