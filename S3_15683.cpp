/**
 * @file S3_15683.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-03
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/15683
 * 
 */

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

#define WALL (6)

int N,M;
int ans = INT_MAX;

struct cctv_info {
	int r;
	int c;
	int type;

	cctv_info(int r, int c, int type)
	: r(r), c(c), type(type) {}
};

int draw_by_direction(vector<vector<int>>& map, int row, int col, int direction, vector<pair<int,int>>& draw_info)
{
	int cnt = 0;

	switch (direction) {
		case 0: /* right */
			for (int i = col+1; i < M; i++) {
				if (map[row][i] == WALL)
					break;
				if (map[row][i])
					continue;
				cnt++;
				map[row][i] = -1;
				draw_info.push_back({row,i});
			}
			break;
		case 1: /* down */
			for (int i = row+1; i < N; i++) {
				if (map[i][col] == WALL)
					break;
				if (map[i][col])
					continue;
				cnt++;
				map[i][col] = -1;
				draw_info.push_back({i,col});
			}
			break;
		case 2: /* left */
			for (int i = col-1; i >= 0; i--) {
				if (map[row][i] == WALL)
					break;
				if (map[row][i])
					continue;
				cnt++;
				map[row][i] = -1;
				draw_info.push_back({row,i});
			}
			break;
		case 3: /* up */
			for (int i = row-1; i >= 0; i--) {
				if (map[i][col] == WALL)
					break;
				if (map[i][col])
					continue;
				cnt++;
				map[i][col] = -1;
				draw_info.push_back({i,col});
			}
			break;
		default:
			break;
	}
	return cnt;
}

int draw(vector<vector<int>>& map, int row, int col, int type, int direction, vector<pair<int,int>>& draw_info)
{
	int cnt = 0;
	switch (type) {
		case 1:
			cnt += draw_by_direction(map,row,col,direction,draw_info);
			break;
		case 2:
			if (direction == 0) {
				cnt += draw_by_direction(map,row,col,0,draw_info);
				cnt += draw_by_direction(map,row,col,2,draw_info);
			} else if (direction == 1) {
				cnt += draw_by_direction(map,row,col,1,draw_info);
				cnt += draw_by_direction(map,row,col,3,draw_info);
			}
			break;
		case 3:
			if (direction == 0) {
				cnt += draw_by_direction(map,row,col,0,draw_info);
				cnt += draw_by_direction(map,row,col,3,draw_info);
			} else if (direction == 1) {
				cnt += draw_by_direction(map,row,col,0,draw_info);
				cnt += draw_by_direction(map,row,col,1,draw_info);
			} else if (direction == 2) {
				cnt += draw_by_direction(map,row,col,1,draw_info);
				cnt += draw_by_direction(map,row,col,2,draw_info);
			} else if (direction == 3) {
				cnt += draw_by_direction(map,row,col,2,draw_info);
				cnt += draw_by_direction(map,row,col,3,draw_info);
			}
			break;
		case 4:
			if (direction == 0) {
				cnt += draw_by_direction(map,row,col,2,draw_info);
				cnt += draw_by_direction(map,row,col,3,draw_info);
				cnt += draw_by_direction(map,row,col,0,draw_info);
			} else if (direction == 1) {
				cnt += draw_by_direction(map,row,col,3,draw_info);
				cnt += draw_by_direction(map,row,col,0,draw_info);
				cnt += draw_by_direction(map,row,col,1,draw_info);
			} else if (direction == 2) {
				cnt += draw_by_direction(map,row,col,0,draw_info);
				cnt += draw_by_direction(map,row,col,1,draw_info);
				cnt += draw_by_direction(map,row,col,2,draw_info);
			} else if (direction == 3) {
				cnt += draw_by_direction(map,row,col,1,draw_info);
				cnt += draw_by_direction(map,row,col,2,draw_info);
				cnt += draw_by_direction(map,row,col,3,draw_info);
			}
			break;
		case 5:
			cnt += draw_by_direction(map,row,col,0,draw_info);
			cnt += draw_by_direction(map,row,col,1,draw_info);
			cnt += draw_by_direction(map,row,col,2,draw_info);
			cnt += draw_by_direction(map,row,col,3,draw_info);
			break;
	}
	return cnt;
}

void draw_back(vector<vector<int>>& map, vector<pair<int,int>>& draw_info)
{
	for (auto& _pair : draw_info) {
		int row = _pair.first;
		int col = _pair.second;
		map[row][col] = 0;
	}
}

int max_cctv_direction(int type)
{
	switch (type) {
		case 1:
			return 4;
		case 2:
			return 2;
		case 3:
			return 4;
		case 4:
			return 4;
		case 5:
			return 1;
		default:
			return 0;
	}
}

void dfs(vector<vector<int>>& map, const vector<cctv_info>& cctv, int idx_cctv, int cnt)
{
	if (idx_cctv == cctv.size()) {
		ans = min(ans,cnt);
		return;
	}

	cctv_info tmp_cctv = cctv[idx_cctv];

	for (int i = 0; i < max_cctv_direction(tmp_cctv.type); i++) {
		vector<pair<int,int>> draw_info;
		int tmp_cnt = draw(map, tmp_cctv.r, tmp_cctv.c, tmp_cctv.type, i, draw_info);
		dfs(map,cctv,idx_cctv+1,cnt-tmp_cnt);
		draw_back(map,draw_info);
	}
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> N >> M;

	vector<vector<int>> map(N,vector<int>(M));
	vector<cctv_info> cctv;
	int cnt = 0;

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < M; j++) {
			cin >> map[i][j];
			switch (map[i][j]) {
				case 0:
					cnt++;
					break;
				case 1:
				case 2:
				case 3:
				case 4:
				case 5:
					cctv.push_back(cctv_info(i,j,map[i][j]));
					break;
				default:
					break;
			}
		}
	}

	dfs(map,cctv,0,cnt);

	cout << ans;

	return 0;
}