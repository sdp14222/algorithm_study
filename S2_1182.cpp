/**
 * @file S2_1182.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-31
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1182
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int N,S;
int ans;

void dfs(vector<int>& v, int idx, int sum)
{
	if (idx >= N)
		return;

	for (int i = idx; i < N; i++) {
		if (sum + v[i] == S)
			ans++;
		dfs(v,i+1,sum+v[i]);
	}
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> N >> S;

	vector<int> v(N);

	for (int i = 0; i < N; i++) {
		cin >> v[i];
	}

	dfs(v,0,0);

	cout << ans;

	return 0;
}