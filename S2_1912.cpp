/**
 * @file S2_1912.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-04-19
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1912
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	ios::sync_with_stdio(false);
	int n;
	cin >> n;

	int sub_sum_max;
	int max_num;
	cin >> sub_sum_max;
	max_num = sub_sum_max;

	for (int i = 1; i < n; i++) {
		int tmp;
		cin >> tmp;

		sub_sum_max += tmp;
		sub_sum_max = max(sub_sum_max, tmp);
		max_num = max(sub_sum_max, max_num);
	}

	cout << max_num;

	return 0;
}