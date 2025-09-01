/**
 * @file G5_7576.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-22
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/7576
 * 
 */

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int M, N;

int dr[] = { -1, 1,  0, 0 };
int dc[] = { 0, 0, -1, 1 };

int bfs(vector<vector<int>>& v, queue<pair<int, int>>& q)
{
	int ret = 1;

	while (!q.empty()) {
		pair<int, int> _p = q.front();
		q.pop();

		for (int i = 0; i < sizeof(dr) / sizeof(dr[0]); i++) {
			int r = _p.first + dr[i];
			int c = _p.second + dc[i];

			if (r < 0 || r > N - 1 || c < 0 || c > M - 1)
				continue;
			if (v[r][c] == 0) {
				ret = v[r][c] = v[_p.first][_p.second] + 1;
				q.push({ r,c });
			}
		}
	}
	return ret - 1;
}

int main(void)
{
	cin >> M >> N;
	vector<vector<int>> v(N, vector<int>(M));
	queue<pair<int, int>> q;

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			cin >> v[i][j];
			if (v[i][j] == 1)
				q.push({ i,j });
		}
	}

	int ret = bfs(v, q);

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			if (v[i][j] == 0) {
				cout << -1;
				return 0;
			}
		}
	}

	cout << ret;

	return 0;
}