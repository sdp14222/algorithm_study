/**
 * @file G5_11729.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-09
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/11729
 * 
 */

#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

void hanoi(int cnt, int start, int tmp, int end)
{
	if (cnt == 0)
		return;
	hanoi(cnt - 1, start, end, tmp);
	//start->end
	cout << start << ' ' << end << '\n';
	hanoi(cnt - 1, tmp, start, end);
}


int main(void)
{
	int N;
	cin >> N;

	cout << (int)pow(2,N)-1 << endl;
	hanoi(N, 1, 2, 3);

	return 0;
}