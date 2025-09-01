/**
 * @file G4_3078.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-19
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/3078
 * 
 */

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main(void)
{
	int N,K;
	cin >> N >> K;

	vector<int> v(21,0);
	queue<int> q;
	long long cnt = 0;

	for (int i = 0; i < N; i++) {
		string str;
		cin >> str;

		if (i-K-1 >= 0) {
			v[q.front()]--;
			q.pop();
		}
		q.push(str.size());
		cnt += v[str.size()];
		v[str.size()]++;
	}
	cout << cnt;
	
	return 0;
}