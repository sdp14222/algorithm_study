/**
 * @file G2_1949.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-10
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1949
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

		dp[parent][0] += max(dp[child][0],dp[child][1]);
		dp[parent][1] += dp[child][0];
	}
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int N;
	cin >> N;

	vector<vector<int>> tree(N+1);

	//[0]: 일반
	//[1]: 우수
	vector<vector<int>> dp(N+1, vector<int>(2,0));

	for (int i = 1; i <= N; i++) {
		cin >> dp[i][1];
	}

	for (int i = 0; i < N-1; i++) {
		int a,b;
		cin >> a >> b;
		tree[a].push_back(b);
		tree[b].push_back(a);
	}

	dfs(tree,dp);

	cout << max(dp[1][0],dp[1][1]);

	return 0;
}