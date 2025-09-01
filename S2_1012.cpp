/**
 * @file S2_1012.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-04
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1012
 * 
 */

#include <iostream>
#include <vector>
#include <stack>

using namespace std;

const int dr[] = {-1, 1,  0, 0};
const int dc[] = { 0, 0, -1, 1};

int dfs(vector<vector<bool>>& v, int row, int col)
{
	stack<pair<int,int>> st;
	if (!v[row][col])
		return 0;

	st.push({row,col});

	while (!st.empty()) {
		auto _pair = st.top();
		int pr = _pair.first;
		int pc = _pair.second;
		st.pop();

		if (!v[pr][pc])
			continue;
		
		v[pr][pc] = false;

		for (int i = 0; i < sizeof(dr)/sizeof(dr[0]); i++) {
			int r = pr + dr[i];
			int c = pc + dc[i];

			if (r < 0 || r > v.size()-1 || c < 0 || c > v[0].size()-1)
				continue;

			if (!v[r][c])
				continue;

			st.push({r,c});
		}
	}

	return 1;
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int T;
	cin >> T;

	for (int i = 0; i < T; i++) {
		int M,N,K;
		cin >> M >> N >> K;

		vector<vector<bool>> v(M, vector<bool>(N,false));

		for (int j = 0; j < K; j++) {
			int X,Y;
			cin >> X >> Y;
			v[X][Y] = 1;
		}

		int cnt = 0;

		for (int j = 0; j < M; j++) {
			for (int k = 0; k < N; k++) {
				cnt += dfs(v,j,k);
			}
		}
		cout << cnt << '\n';
	}

	return 0;
}