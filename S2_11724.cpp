/**
 * @file S2_11724.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-22
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/11724
 * 
 */

#include <iostream>
#include <vector>
#include <stack>

using namespace std;

int N,M;

int dfs(int vertex, vector<vector<int>>& v, vector<bool>& visited)
{
	stack<int> st;

	if (visited[vertex])
		return 0;

	st.push(vertex);

	while (!st.empty()) {
		int vt = st.top();
		st.pop();

		if (visited[vt])
			continue;

		visited[vt] = true;

		for (auto& _vt : v[vt]) {
			if (visited[_vt])
				continue;
			st.push(_vt);
		}
	}

	return 1;
}

int main(void)
{
	cin >> N >> M;
	vector<vector<int>> v(N+1);
	vector<bool> visited(N+1, false);

	for (int i = 0; i < M; i++) {
		int _u,_v;
		cin >> _u >> _v;
		v[_u].push_back(_v);
		v[_v].push_back(_u);
	}

	int ret = 0;
	for (int i = 1; i <= N; i++) {
		ret += dfs(i,v,visited);
	}
	cout << ret;

	return 0;
}