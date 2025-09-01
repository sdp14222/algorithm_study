/**
 * @file G5_2668.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-22
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2668
 * 
 */

#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>

using namespace std;

int N;

void dfs(int start, vector<vector<int>>& v, vector<int>& ret)
{
	stack<int> st;
	vector<bool> visited(N+1, false);

	st.push(start);

	while (!st.empty()) {
		int top = st.top();
		st.pop();

		if (visited[top])
			continue;

		visited[top] = true;

		for (auto& neighbor : v[top]) {
			if (neighbor == start) {
				for (int i = 1; i <= N; i++) {
					if (visited[i]) {
						ret.push_back(i);
					}
				}
				return;
			}
			if (visited[neighbor])
				continue;
			st.push(neighbor);
		}
	}
}

int main(void)
{
	cin >> N;
	vector<vector<int>> v(N+1);

	for (int i = 1; i <= N; i++) {
		int n;
		cin >> n;
		v[i].push_back(n);
	}

	vector<int> ret;
	for (int i = 1; i <= N; i++) {
		dfs(i,v,ret);
	}

	sort(ret.begin(), ret.end());
	ret.erase(unique(ret.begin(), ret.end()), ret.end());

	cout << ret.size() << '\n';
	for (auto& _ret : ret)
		cout << _ret << '\n';

	return 0;
}