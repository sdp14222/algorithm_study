/**
 * @file S1_1697.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-04
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1697
 * 
 */

#include <iostream>
#include <vector>
#include <queue>

#define ARR_SIZE (100001)

using namespace std;

bool visited[ARR_SIZE] = {false,};
int visited_cnt[ARR_SIZE] = {0, };

int bfs(int N, int K)
{
	queue<int> q;

	q.push(N);

	while (!q.empty()) {
		auto v = q.front();
		q.pop();

		if (v == K)
			break;

		if (visited[v])
			continue;
		visited[v] = true;

		if (v-1 >= 0 && !visited[v-1] && !visited_cnt[v-1]) {
			visited_cnt[v-1] = visited_cnt[v] + 1;
			q.push(v-1);
		}
		if (v+1 < ARR_SIZE && !visited[v+1] && !visited_cnt[v+1]) {
			visited_cnt[v+1] = visited_cnt[v] + 1;
			q.push(v+1);
		}
		if (2*v < ARR_SIZE && !visited[2*v] && !visited_cnt[2*v]) {
			visited_cnt[2*v] = visited_cnt[v] + 1;
			q.push(2*v);
		}
	}

	return visited_cnt[K];
}

int main(void)
{
	int N,K;
	cin >> N >> K;

	cout << bfs(N,K);

	return 0;
}