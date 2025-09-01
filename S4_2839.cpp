/**
 * @file 2839.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-08
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2839
 * 
 */

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(void)
{
	int N;
	cin >> N;

	vector<int> v;

	int i = 0;
	while (N - (3 * i) >= 0) {
		if ((N - (3 * i)) % 5 == 0) {
			v.push_back(i + (N - (3 * i)) / 5);
		}
		i++;
	}

	if (v.size()) {
		auto itr = min_element(v.begin(), v.end());
		cout << *itr << endl;
	} else {
		cout << -1 << endl;
	}

	return 0;
}