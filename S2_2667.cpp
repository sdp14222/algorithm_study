/**
 * @file S2_2667.cpp
 * @author your name (you@domain.com)
 * @brief
 * @version 0.1
 * @date 2025-02-22
 *
 * @copyright Copyright (c) 2025
 *
 * https://www.acmicpc.net/problem/2667
 *
 */

#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>

using namespace std;

int N;

int dr[] = { -1, 1,  0, 0 };
int dc[] = { 0, 0, -1, 1 };

void dfs(int r, int c, vector<vector<bool>>& v, vector<int>& ret)
{
	stack<pair<int, int>> st;
	int cnt = 0;

	if (!v[r][c])
		return;

	st.push({ r,c });

	while (!st.empty()) {
		pair<int, int> _pair = st.top();
		st.pop();

		if (!v[_pair.first][_pair.second])
			continue;

		v[_pair.first][_pair.second] = false;
		cnt++;

		for (int i = 0; i < sizeof(dr) / sizeof(dr[0]); i++) {
			int _r = _pair.first  + dr[i];
			int _c = _pair.second + dc[i];

			if (_r < 0 || _r > N - 1 || _c < 0 || _c > N - 1)
				continue;

			if (!v[_r][_c])
				continue;

			st.push({ _r,_c });
		}
	}

	ret.push_back(cnt);
}

int main(void)
{
	cin >> N;

	vector<vector<bool>> v(N, vector<bool>(N));
	vector<int> ret;

	for (int i = 0; i < N; i++) {
		string str;
		cin >> str;

		for (int j = 0; j < N; j++) {
			if (str[j] == '0')
				v[i][j] = false;
			else
				v[i][j] = true;
		}
	}

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			dfs(i, j, v, ret);
		}
	}

	sort(ret.begin(), ret.end());
	cout << ret.size() << endl;
	for (auto& _ret : ret)
		cout << _ret << '\n';

	return 0;
}
