/**
 * @file S3_15654.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-01
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/15654
 * 
 */

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int N,M;

void dfs(vector<int>& v, vector<int>& ans, vector<bool>& visited, int idx)
{
	if (ans.size() == M) {
		for (auto _ans : ans)
			cout << _ans << ' ';
		cout << '\n';
		return;
	}

	for (int i = 0; i < N; i++) {
		if (visited[i])
			continue;
		visited[i] = true;
		ans.push_back(v[i]);
		dfs(v,ans,visited,i+1);
		visited[i] = false;
		ans.pop_back();
	}
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	cin >> N >> M;

	vector<int> v(N);
	vector<int> ans;
	vector<bool> visited(N,false);

	for(int i = 0; i < N; i++) {
		cin >> v[i];
	}
	sort(v.begin(),v.end());

	dfs(v,ans,visited,0);

	return 0;
}