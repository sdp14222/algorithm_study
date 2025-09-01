/**
 * @file S3_21921.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-18
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/21921
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	int N,X;
	cin >> N >> X;
	vector<int> v(N+1,0);

	for (int i = 1; i <= N; i++) {
		cin >> v[i];
	}

	int max_num = 0;
	int cnt = 1;
	for (int i = 1; i <= X; i++) {
		max_num += v[i];
	}

	int num = max_num;
	for (int i = X+1; i <= N; i++) {
		num += v[i] - v[i-X];
		if (num > max_num) {
			max_num = num;
			cnt = 1;
		} else if (num == max_num) {
			cnt++;
		}
	}

	if (max_num == 0) {
		cout << "SAD";
	} else {
		cout << max_num << '\n' << cnt;
	}

	return 0;
}