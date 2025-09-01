/**
 * @file S3_2559.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-13
 * 
 * @copyright Copyright (c) 2025
 * 
 */

#include <iostream>
#include <vector>

#define INT_MIN (0x7FFFFFFF+1)

using namespace std;

int main(void)
{
	int N,K;
	cin >> N >> K;
	
	vector<int> v(N+1,0);

	int max_num = INT_MIN;
	for (int i = 1; i <= N; i++) {
		cin >> v[i];
		v[i] += v[i-1];

		if (i-K >= 0) {
			max_num = max(max_num, v[i]-v[i-K]);
		}
	}
	cout << max_num;

	return 0;
}