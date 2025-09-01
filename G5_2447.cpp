/**
 * @file 2447.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-08
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2447
 * 
 */

#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

void star(int row, int col, int cnt, vector<vector<char>>& v)
{
	if (cnt == 0) {
		v[row][col] = '*';
		return;
	}
	
	for (int i = 1; i <= 3; i++) {
		for (int j = 1; j <= 3; j++) {
			if ((i == 2 && j == 2))
				continue;
			star(row + pow(3,cnt-1)*(i-1) , col + pow(3,cnt-1)*(j-1), cnt-1, v);
		}
	}
}

int ret_n(int N)
{
	int cnt = 0;
	while (N /= 3) {
		cnt++;
	}
	return cnt;
}

int main(void)
{
	int N, max_n;
	cin >> N;

	max_n = ret_n(N);

	vector<vector<char>> v(N + 1, vector<char>(N + 1, ' '));
	star(1, 1, max_n, v);

	for (int i = 1; i < N + 1; i++) {
		for (int j = 1; j < N + 1; j++) {
			cout << v[i][j];
		}
		cout << endl;
	}

	return 0;
}
