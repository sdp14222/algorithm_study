/**
 * @file S3_2606.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-22
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2606
 * 
 */

#include <iostream>
#include <vector>
#include <stack>

using namespace std;

int N;

int dfs(vector<vector<int>>& v)
{
	stack<int> st;
	vector<bool> visited(N+1, false);
	int cnt = 0;

	st.push(1);

	while (!st.empty()) {
		int vertex = st.top();
		st.pop();

		if (visited[vertex])
			continue;

		visited[vertex] = true;
		cnt++;

		for (auto& neighbor : v[vertex]) {
			if (visited[neighbor])
				continue;
			st.push(neighbor);
		}
	}

	return cnt-1;
}

int main(void)
{
	int edges;
	cin >> N;
	cin >> edges;
	vector<vector<int>> v(N+1);

	for (int i = 0; i < edges; i++) {
		int a,b;
		cin >> a >> b;
		v[a].push_back(b);
		v[b].push_back(a);
	}

	cout << dfs(v);

	return 0;
}