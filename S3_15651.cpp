/**
 * @file S3_15651.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-09
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/15651
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int N,M;
vector<int> v;

void dfs(int cnt)
{
	if (cnt == M) {
		for (int i = 0; i < M; i++)
			cout << v[i] << ' ' ;
		cout << '\n';
		return;
	}

	for (int i = 1; i <=N; i++) {
		v[cnt] = i;
		dfs(cnt+1);
	}
}

int main(void)
{
	cin >> N >> M;
	v.resize(N);

	dfs(0);
	return 0;
}