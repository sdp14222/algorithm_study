/**
 * @file G2_2749.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-23
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2749
 * 
 */

#include <iostream>
#include <vector>

#define MOD 1000000

using namespace std;

int pisano(int mod)
{
	vector<int> dp(3);

	dp[0] = 0;
	dp[1] = 1;
	dp[2] = 1;

	for (int i = 3; ; i++) {
		dp[i%3] = (dp[(i-1)%3] + dp[(i-2)%3]) % mod;
		if (dp[(i-2)%3] == 0 && dp[(i-1)%3] == 1) {
			return i-2;
		}
	}
}

int fibonacci(unsigned long long n, int period)
{
	vector<int> dp(3);
	int ret = 0;

	dp[0] = 0;
	dp[1] = 1;
	dp[2] = 1;

	if (n % period == 0)
		return 0;
	else if (n % period == 1)
		return 1;
	else if (n % period == 2)
		return 1;

	for (int i = 3; i <= n%period; i++) {
		ret = dp[i%3] = (dp[(i-1)%3] + dp[(i-2)%3]) % MOD;
	}
	return ret;
}

int main(void)
{
	unsigned long long n;
	cin >> n;

	if (n == 0) {
		cout << 0;
		return 0;
	} else if (n == 1) {
		cout << 1;
		return 0;
	} else if (n == 2) {
		cout << 1;
		return 0;
	}

	cout << fibonacci(n, pisano(MOD));
	
	return 0;
}