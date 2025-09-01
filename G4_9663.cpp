/**
 * @file G4_9663.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-04-12
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/9663
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int N;
vector<bool> visited_col;
vector<bool> visited_cross_right_down;
vector<bool> visited_cross_left_down;

int dfs(int row)
{
	int ret = 0;

	if (row == N)
		return 1;

	for (int col = 0; col < N; col++) {
		if (visited_col[col])
			continue;
		if (visited_cross_right_down[row-col+N-1])
			continue;
		if (visited_cross_left_down[row+col])
			continue;

		visited_col[col] = true;
		visited_cross_right_down[row-col+N-1] = true;
		visited_cross_left_down[row+col] = true;
		ret += dfs(row+1);
		visited_col[col] = false;
		visited_cross_right_down[row-col+N-1] = false;
		visited_cross_left_down[row+col] = false;
	}
	return ret;
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin >> N;
	visited_col.resize(N, false);
	visited_cross_right_down.resize(2*N, false);
	visited_cross_left_down.resize(2*N, false);

	cout << dfs(0);

	return 0;
}