/**
 * @file G3_2206.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-05
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2206
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	int N,M;
	cin >> N >> M;

	vector<vector<bool>> v(N, vector<bool>(M));

	for (int i = 0; i < N; i++) {
		string str;
		cin >> str;

		for (int j = 0; j < M; j++) {
			v[i][j] = (bool)str[i];
		}
	}
	return 0;
}