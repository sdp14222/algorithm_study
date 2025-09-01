/**
 * @file G4_1987.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-01
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1987
 * 
 */

#include <iostream>
#include <vector>
#include <string>

using namespace std;

const int dr[] = {-1, 1, 0,0};
const int dc[] = { 0, 0,-1,1};

int R,C,ans;

void dfs(vector<vector<char>>& v, vector<bool>& visited, int row, int col, int cnt)
{
	if (visited[v[row][col]-'A'])
		return;

	ans = max(ans,cnt);
	for (int i = 0; i < sizeof(dr)/sizeof(dr[0]); i++) {
		int _r = row + dr[i];
		int _c = col + dc[i];

		if (_r < 0 || _r >= R || _c < 0 || _c >= C)
			continue;
		visited[v[row][col]-'A'] = true;
		dfs(v,visited,_r,_c,cnt+1);
		visited[v[row][col]-'A'] = false;
	}
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> R >> C;

	vector<vector<char>> v(R, vector<char>(C));
	vector<bool> visited(26, false);

	for (int i = 0; i < R; i++) {
		string tmp;
		cin >> tmp;

		for (int j = 0; j < C; j++) {
			v[i][j] = tmp[j];
		}
	}

	dfs(v,visited,0,0,1);

	cout << ans;
	
	return 0;
}