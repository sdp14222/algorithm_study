/**
 * @file G5_7569.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-05
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/7569
 * 
 */

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

const int dr[] = {0, 0,-1,1, 0,0};
const int dc[] = {0, 0, 0,0,-1,1};
const int dz[] = {1,-1, 0,0, 0,0};

struct pos {
	int z;
	int r;
	int c;

	pos (int z, int r, int c)
		: z(z), r(r), c(c) {}
};

int M,N,H;

int bfs(vector<vector<vector<int>>>& v, queue<pos>& q)
{
	vector<vector<vector<bool>>> visited(H, vector<vector<bool>>(N, vector<bool>(M,false)));
	vector<vector<vector<int>>> visited_cnt(H, vector<vector<int>>(N, vector<int>(M,0)));

	int ret = 0;
	while (!q.empty()) {
		auto _pos = q.front();
		q.pop();

		if (visited[_pos.z][_pos.r][_pos.c])
			continue;
		visited[_pos.z][_pos.r][_pos.c] = true;

		for (int i = 0; i < sizeof(dr)/sizeof(dr[0]); i++) {
			int z = _pos.z + dz[i];
			int r = _pos.r + dr[i];
			int c = _pos.c + dc[i];

			if (z < 0 || z >= H || r < 0 || r >= N || c < 0 || c >= M)
				continue;

			if (v[z][r][c] != 0 || visited[z][r][c] || visited_cnt[z][r][c])
				continue;
			ret = visited_cnt[z][r][c] = visited_cnt[_pos.z][_pos.r][_pos.c] + 1;
			v[z][r][c] = 1;
			q.push(pos(z,r,c));
		}
	}

	for (int z = 0; z < H; z++) {
		for (int r = 0; r < N; r++) {
			for (int c = 0; c < M; c++) {
				if (v[z][r][c] == 0)
					return -1;
			}
		}
	}

	return ret;
}


int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> M >> N >> H;

	vector<vector<vector<int>>> v(H, vector<vector<int>>(N, vector<int>(M)));
	queue<pos> q;
	bool flag = false;
	for (int z = 0; z < H; z++) {
		for (int r = 0; r < N; r++) {
			for (int c = 0; c < M; c++) {
				cin >> v[z][r][c];
				if (v[z][r][c] == 1) {
					q.push(pos(z,r,c));
				} else if (v[z][r][c] == 0) {
					flag = true;
				}
			}
		}
	}

	if (flag) {
		cout << bfs(v,q);
	} else {
		cout << 0;
	}

	return 0;
}