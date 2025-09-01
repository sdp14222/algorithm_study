/**
 * @file G4_2239.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-04-13
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2239
 * 
 */

#include <iostream>
#include <vector>
#include <string>

#define ROW 9
#define COL ROW

using namespace std;

vector<string> v(ROW);

vector<vector<bool>> visited_row(ROW, vector<bool>(COL+1, false));
vector<vector<bool>> visited_col(ROW, vector<bool>(COL+1, false));
vector<vector<bool>> visited_square(ROW, vector<bool>(COL+1, false));

int dfs(int row, int col)
{
	if (col == COL) {
		return dfs(row+1,0);
	}
	if (row == ROW) {
		for (int i = 0; i < ROW; i++) {
			cout << v[i] << '\n';
		}
		return 1;
	}
	if (v[row][col] != '0') {
		return dfs(row,col+1);
	}

	for (int i = 1; i <= COL; i++) {
		if (visited_row[row][i])
			continue;
		if (visited_col[col][i])
			continue;
		if (visited_square[3*(row/3)+col/3][i])
			continue;

		visited_row[row][i] = true;
		visited_col[col][i] = true;
		visited_square[3*(row/3)+col/3][i] = true;
		v[row][col] = i + '0';
		if (dfs(row,col+1))
			return 1;
		v[row][col] = '0';
		visited_row[row][i] = false;
		visited_col[col][i] = false;
		visited_square[3*(row/3)+col/3][i] = false;
	}
	return 0;
}	

int main(void)
{
	ios::sync_with_stdio(false);

	for (int i = 0; i < ROW; i++) {
		string str;
		cin >> str;
		v[i] = str;

		for (int j = 0; j < COL; j++) {
			if (str[j] == '0')
				continue;
			char ch = str[j] - '0';
			visited_row[i][ch] = true;
			visited_col[j][ch] = true;
			visited_square[3*(i/3)+j/3][ch] = true;
		}
	}

	dfs(0,0);

	return 0;
}