/**
 * @file S4_2960.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-30
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2960
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N,K;
	cin >> N >> K;

	vector<bool> v(N+1,true);
	v[0] = false;
	v[1] = false;

	int cnt = 0;
	for (int i = 2; i <= N; i++) {
		if (v[i] == false)
			continue;
			
		for (int j = i; j <= N; j += i) {
			if (v[j] == false)
				continue;
			cnt++;

			if (i != j)
				v[j] = false;

			if (cnt == K) {
				cout << j;
				return 0;
			}
		}
	}

	return 0;
}