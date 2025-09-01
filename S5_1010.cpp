/**
 * @file S5_1010.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-14
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1010
 * 
 */

#include <iostream>

using namespace std;

typedef unsigned long long ULL;

ULL combination(int N, int M)
{
	double sum = 1;

	N = M-N > N ? N : M-N;

	for (int i = 0; i < N; i++) {
		sum *= (double)(M-i);
	}

	for (int i = 1; i <= N; i++) {
		sum /= (double)i;
	}

	return (ULL)sum;
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int T;
	cin >> T;

	for (int i = 0; i < T; i++) {
		int N,M;
		cin >> N >> M;
		cout << combination(N,M) << '\n';
	}

	return 0;
}