/**
 * @file S3_15652.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-09
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/15652
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int N,M;
vector<int> v;

void dfs(int cnt, int n)
{
	if (cnt == M) {
		for (int i = 0; i < M; i++)
			cout << v[i] << ' ';
		cout << '\n';
		return;
	}

	for (int i = n; i <= N; i++) {
		v[cnt] = i;
		dfs(cnt+1,i);
	}
}

int main(void)
{
	cin >> N >> M;
	v.resize(N);

	dfs(0,1);

	return 0;
}