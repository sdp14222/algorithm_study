/**
 * @file S2_4963.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-16
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/4963
 * 
 */

#include <iostream>
#include <vector>
#include <stack>

using namespace std;

int dx[] = { 0,  1, 1, 1, 0, -1, -1, -1};
int dy[] = {-1, -1, 0, 1, 1,  1,  0, -1};

int dfs(int row, int col, int w, int h, vector<vector<int>>& v)
{
	stack<pair<int,int>> st;

	if (v[row][col] == 0)
		return 0;

	st.push({row,col});

	while (!st.empty()) {
		pair<int,int> p = st.top();
		st.pop();

		if (!v[p.first][p.second])
			continue;

		v[p.first][p.second] = 0;

		for (int i = 0; i < sizeof(dx)/sizeof(dx[0]); i++) {
			int tmp_row = p.first  + dx[i];
			int tmp_col = p.second + dy[i];

			if (tmp_row < 0 || tmp_row > h-1 || tmp_col < 0 || tmp_col > w-1)
				continue;

			if (v[tmp_row][tmp_col] == 0)
				continue;

			st.push({tmp_row,tmp_col});
		}
	}

	return 1;
}

int count_land(int w, int h, vector<vector<int>>& v)
{
	int cnt = 0;

	for (int row = 0; row < h; row++) {
		for (int col = 0; col < w; col++) {
			cnt += dfs(row,col,w,h,v);
		}
	}
	return cnt;
}

int main(void)
{
	vector<int> ret;

	while (1) {
		int w,h;
		cin >> w >> h;

		if (w == 0 && h == 0)
			break;

		// 1:land, 0:sea
		vector<vector<int>> v(h, vector<int>(w));
		for (int i = 0; i < h; i++) {
			for (int j = 0; j < w; j++) {
				cin >> v[i][j];
			}
		}
		ret.push_back(count_land(w, h, v));
	}

	for (auto& _ret : ret) {
		cout << _ret << '\n';
	}

	return 0;
}