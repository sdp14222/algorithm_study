/**
 * @file S1_14888.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-09
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/14888
 * 
 */

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int N;
vector<int> v;
vector<char> v_op;
vector<char> v_calc_op;
vector<bool> visited;
vector<int> result;

void dfs(int cnt)
{
	if (cnt == N - 1) {
		int sum = v[0];
		for (int i = 0; i < N - 1; i++) {
			switch (v_calc_op[i]) {
			case '+':
				sum += v[i + 1];
				break;
			case '-':
				sum -= v[i + 1];
				break;
			case '*':
				sum *= v[i + 1];
				break;
			case '/':
				sum /= v[i + 1];
				break;
			}
		}
		result.push_back(sum);
		return;
	}

	for (int i = 0; i < N-1; i++) {
		if (visited[i])
			continue;
		visited[i] = true;
		v_calc_op[cnt] = v_op[i];
		dfs(cnt + 1);
		visited[i] = false;
	}
}

int main(void)
{
	cin >> N;
	v.resize(N);
	visited.resize(N);
	v_op.resize(N - 1);
	v_calc_op.resize(N - 1);

	for (int i = 0; i < N; i++)
		cin >> v[i];

	vector<int> v_op_cnt(4);
	for (int i = 0; i < 4; i++) {
		cin >> v_op_cnt[i];
	}

	int cnt = 0;
	for (int i = 0; i < 4; i++) {
		char op;

		switch (i) {
		case 0:
			op = '+';
			break;
		case 1:
			op = '-';
			break;
		case 2:
			op = '*';
			break;
		case 3:
			op = '/';
			break;
		}

		for (int j = 0; j < v_op_cnt[i]; j++) {
			v_op[cnt++] = op;
		}
	}

	dfs(0);

	sort(result.begin(), result.end());
	cout << result.back() << endl;
	cout << result.front() << endl;

	return 0;
}
