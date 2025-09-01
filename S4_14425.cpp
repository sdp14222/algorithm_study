/**
 * @file S4_14425.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-07
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/14425
 * 
 */

#include <iostream>
#include <set>
#include <string>

using namespace std;

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N,M;
	cin >> N >> M;

	set<string> S;
	for (int i = 0; i < N; i++) {
		string str;
		cin >> str;
		S.insert(str);
	}

	int cnt = 0;
	for (int i = 0; i < M; i++) {
		string str;
		cin >> str;

		if (S.find(str) != S.end())
			cnt++;
	}
	cout << cnt;

	return 0;
}