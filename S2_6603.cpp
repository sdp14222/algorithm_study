/**
 * @file S2_6603.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-01
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/6603
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

void dfs(vector<int>& v, vector<int>& ans, int idx)
{
	if (ans.size() == 6) {
		for (auto _ans : ans)
			cout << _ans << ' ';
		cout << '\n';
		return;
	}

	for (int i = idx; i < v.size(); i++) {
		ans.push_back(v[i]);
		dfs(v,ans,i+1);
		ans.pop_back();
	}
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	while (true) {
		int k;
		cin >> k;
		if (k == 0)
			break;
		
		vector<int> v(k);
		vector<int> ans;
		for (int i = 0; i < k; i++) {
			cin >> v[i];
		}

		dfs(v,ans,0);
		cout << '\n';
	}

	return 0;
}