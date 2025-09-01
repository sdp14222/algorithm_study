/**
 * @file 10815.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-08
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/10815
 * 
 */

#include <iostream>
#include <unordered_set>
#include <vector>

using namespace std;

int main(void)
{
	int N, M;
	unordered_set<int> us;

	cin >> N;

	for (int i = 0; i < N; i++) {
		int input;
		cin >> input;
		us.insert(input);
	}

	cin >> M;
	vector<int> v;

	for (int i = 0; i < M; i++) {
		int input;
		cin >> input;
		v.push_back(input);
	}

	for (int i = 0; i < M; i++) {
		if (us.find(v[i]) == us.end())
			cout << 0;
		else
			cout << 1;
		cout << ' ';
	}

	return 0;
}