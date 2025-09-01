/**
 * @file S1_7562.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-04
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/7562
 * 
 */

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

const int dr[] = {-2,-1, 1, 2, 2, 1,-1,-2};
const int dc[] = { 1, 2, 2, 1,-1,-2,-2,-1};

int bfs(vector<vector<bool>>& v, int start_r, int start_c, int dest_r, int dest_c)
{
	queue<pair<int,int>> q;
	vector<vector<int>> v_cnt(v.size(), vector<int>(v[0].size(),0));

	q.push({start_r,start_c});

	while (!q.empty()) {
		auto _pair = q.front();
		int row = _pair.first;
		int col = _pair.second;
		q.pop();

		if (row == dest_r && col == dest_c)
			break;

		if (v[row][col])
			continue;

		v[row][col] = true;

		for (int i = 0; i < sizeof(dr)/sizeof(dr[0]); i++) {
			int r = row + dr[i];
			int c = col + dc[i];

			if (r < 0 || r >= v.size() || c < 0 || c >= v[0].size())
				continue;
			if (v[r][c] || v_cnt[r][c])
				continue;

			v_cnt[r][c] = v_cnt[row][col] + 1;
			q.push({r,c});
		}
	}

	return v_cnt[dest_r][dest_c];
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int T;
	cin >> T;

	for (int i = 0; i < T; i++) {
		int width, start_r, start_c, dest_r, dest_c;
		cin >> width; 

		vector<vector<bool>> v(width, vector<bool>(width,false));
		cin >> start_r >> start_c >> dest_r >> dest_c;

		cout << bfs(v, start_r, start_c, dest_r, dest_c) << '\n';
	}

	return 0;
}