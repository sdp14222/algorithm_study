/**
 * @file S1_11660.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-11
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/11660
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	int N,M;
	cin >> N >> M;

	vector<vector<int>> v(N, vector<int>(N,0));

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			int sum;
			cin >> sum;

			if (i-1 >= 0)
				sum += v[i-1][j];
			if (j-1 >= 0)
				sum += v[i][j-1];
			if (i-1 >= 0 && j-1 >= 0)
				sum -= v[i-1][j-1];
			v[i][j] = sum;
		}
	}

	vector<int> ret;
	for (int i = 0; i < M; i++) {
		int x1,y1,x2,y2;
		cin >> x1 >> y1 >> x2 >> y2;

		int sum = v[x2-1][y2-1];

		if (x1-1-1 >= 0)
			sum -= v[x1-1-1][y2-1];
		if (y1-1-1 >= 0)
			sum -= v[x2-1][y1-1-1];
		if (x1-1-1 >= 0 && y1-1-1 >= 0)
			sum += v[x1-1-1][y1-1-1];
		ret.push_back(sum);
	}

	for (auto& _ret : ret) {
		cout << _ret << '\n';
	}

	return 0;
}