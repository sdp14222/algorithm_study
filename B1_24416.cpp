/**
 * @file B1_24416.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-06
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/24416
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int ans1;
int ans2;

int fib(int n)
{
	if (n == 1 || n == 2) {
		ans1++;
		return 1;
	}
	return (fib(n-1) + fib(n-2));
}

int fibonacci(int n)
{
	vector<int> v(n+1);

	v[1] = 1;
	v[2] = 1;

	for (int i = 3; i <= n; i++) {
		v[i] = v[i-1] + v[i-2];
		ans2++;
	}
	return v[n];
}

int main(void)
{
	int n;
	cin >> n;
	fib(n);
	fibonacci(n);

	cout << ans1 << ' ' << ans2;
	return 0;
}