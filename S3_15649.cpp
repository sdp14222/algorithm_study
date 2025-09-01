/**
 * @file S3_15649.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-09
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/15649
 * 
 */

#include <iostream>

using namespace std;

#define ARR_SIZE 9

int N,M;
int arr[ARR_SIZE];
bool visited[ARR_SIZE];

void dfs(int cnt)
{
	if (M == cnt) {
		for (int i=0; i < M; i++) {
			cout << arr[i] << ' ';
		}
		cout << '\n';

		return;
	}

	for (int i = 1; i <= N; i++) {
		if (visited[i])
			continue;
		visited[i] = true;
		arr[cnt] = i;
		dfs(cnt+1);
		visited[i] = false;
	}
}

int main(void)
{
	cin >> N >> M;

	dfs(0);

	return 0;
}