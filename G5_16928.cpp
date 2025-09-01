/**
 * @file G5_16928.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-05
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/16928
 * 
 */

#include <iostream>
#include <vector>
#include <queue>

#define ARR_SIZE 101

using namespace std;

bool visited[ARR_SIZE];
int visited_cnt[ARR_SIZE];
int move_info[ARR_SIZE];

void bfs(void)
{
	queue<int> q;

	q.push(1);

	while (!q.empty()) {
		int pos = q.front();
		q.pop();

		if (pos == ARR_SIZE-1)
			break;

		if (visited[pos])
			continue;

		visited[pos] = true;

		if (move_info[pos] != 0) {
			if (visited[move_info[pos]]) {
				continue;
			}
			if (visited_cnt[move_info[pos]] != 0) {
				visited_cnt[move_info[pos]] = min(visited_cnt[pos], visited_cnt[move_info[pos]]);
			} else {
				visited_cnt[move_info[pos]] = visited_cnt[pos];
			}
			q.push(move_info[pos]);
		} else {
			for (int i = 1; i <= 6; i++) {
				if (pos+i < ARR_SIZE && !visited[pos+i]) {
					if (visited_cnt[pos + i] == 0) {
						visited_cnt[pos + i] = visited_cnt[pos] + 1;
					} else {
						visited_cnt[pos + i] = min(visited_cnt[pos] + 1, visited_cnt[pos + i]);
					}
					q.push(pos + i);
				}
			}
		}
	}

	cout << visited_cnt[100];
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int N,M;
	cin >> N >> M;

	for (int i = 0; i < N; i++) {
		int x,y;
		cin >> x >> y;
		move_info[x] = y;
	}

	for (int i = 0; i < M; i++) {
		int u,v;
		cin >> u >> v;
		move_info[u] = v;
	}

	bfs();

	return 0;
}