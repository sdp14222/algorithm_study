/**
 * @file S1_2178.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-21
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2178
 * 
 */

#include <iostream>
#include <vector>
#include <string>
#include <queue>

using namespace std;

int N,M;

int dr[] = {-1, 1,  0, 0};
int dc[] = { 0, 0, -1, 1};

int bfs(vector<vector<int>>& v)
{
	queue<pair<int,int>> q;
	vector<vector<bool>> visited(v.size(), vector<bool>(v[0].size(), false));
	int ret = 0;

	q.push({0,0});

	while (!q.empty()) {
		pair<int,int> _pair = q.front();
		q.pop();

		if (_pair.first == N-1 && _pair.second == M-1) {
			ret = v[_pair.first][_pair.second];
			break;
		}

		if (visited[_pair.first][_pair.second])
			continue;

		visited[_pair.first][_pair.second] = true;

		for (int i = 0; i < sizeof(dr)/sizeof(dr[0]); i++) {
			int r = _pair.first  + dr[i];
			int c = _pair.second + dc[i];

			if (r < 0 || r > N-1 || c < 0 || c > M-1)
				continue;
			
			if (v[r][c] == 0)
				continue;

			v[r][c] = v[_pair.first][_pair.second] + 1;
			q.push({r,c});
		}
	}

	return ret;
}

int main(void)
{
	cin >> N >> M;

	vector<vector<int>> v(N, vector<int>(M));

	for (int i = 0; i < N; i++) {
		string str;
		cin >> str;

		for (int j = 0; j < M; j++) {
			v[i][j] = str[j] - '0';
		}
	}

	cout << bfs(v);

	return 0;
}