/**
 * @file S3_18429.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-04-12
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/18429
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

#define WEIGHT 500

int N,K;

void dfs(int cnt, int weight, const vector<int>& v, vector<bool>& visited, int &ans)
{
	if (weight < WEIGHT)
		return;
	if (cnt == N) {
		ans++;
		return;
	}

	weight -= K;

	for (int i = 0; i < N; i++) {
		if (visited[i])
			continue;

		visited[i] = true;
		dfs(cnt+1,weight+v[i],v,visited,ans);
		visited[i] = false;
	}
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin >> N >> K;
	vector<int> v(N);
	vector<bool> visited(N, false);

	for (int i = 0; i < N; i++) {
		cin >> v[i];
	}

	int ans = 0;
	dfs(0,WEIGHT,v,visited,ans);
	cout << ans;

	return 0;
}