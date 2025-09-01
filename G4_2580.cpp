/**
 * @file G4_2580.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-06
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2580
 * 
 */

#include <iostream>

#define ARR_SIZE 9

using namespace std;

int arr[ARR_SIZE][ARR_SIZE];

bool is_col_exist(int row, int num)
{
	for (int i = 0; i < ARR_SIZE; i++) {
		if (arr[row][i] == num)
			return true;
	}
	return false;
}

bool is_row_exist(int col, int num)
{
	for (int i = 0; i < ARR_SIZE; i++) {
		if (arr[i][col] == num)
			return true;
	}
	return false;
}

bool is_sub_exist(int row, int col, int num)
{
	int r = 3*(row/3);
	int c = 3*(col/3);

	for (int i = r; i < r+3; i++) {
		for (int j = c; j < c+3; j++) {
			if (arr[i][j] == num)
				return true;
		}
	}
	return false;
}

bool dfs(int row, int col)
{
	if (row == ARR_SIZE) {
		for (int i = 0; i < ARR_SIZE; i++) {
			for (int j = 0; j < ARR_SIZE; j++) {
				cout << arr[i][j] << ' ';
			}
			cout << '\n';
		}
		return true;
	}

	for (int c = col; c < ARR_SIZE; c++) {
		if (arr[row][c])
			continue;

		for (int num = 1; num <= ARR_SIZE; num++) {
			if (is_col_exist(row,num))
				continue;
			if (is_row_exist(c,num))
				continue;
			if (is_sub_exist(row,c,num))
				continue;
			arr[row][c] = num;
			if (dfs(row,c+1))
				return true;
			arr[row][c] = 0;
		}
		return false;
	}
	if (dfs(row+1,0))
		return true;
	return false;
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	for (int i = 0; i < ARR_SIZE; i++) {
		for (int j = 0; j < ARR_SIZE; j++) {
			cin >> arr[i][j];
		}
	}

	dfs(0,0);

	return 0;
}