/**
 * @file S3_11659.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-27
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/11659
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	int N,M;
	cin >> N >> M;

	vector<int> v_sum(N+1);

	v_sum[0] = 0;
	for (int i = 0; i < N; i++) {
		cin >> v_sum[i+1];
		v_sum[i+1] += v_sum[i];
	}

	vector<int> ret;
	for (int i = 0; i < M; i++) {
		int a,b;
		cin >> a >> b;
		ret.push_back(v_sum[b] - v_sum[a-1]);
	}

	for (auto& _ret : ret) {
		cout << _ret << '\n';
	}
	return 0;
}