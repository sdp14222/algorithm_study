/**
 * @file G1_1415.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-30
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1415
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

typedef long long LL;

int candy[10001];

/* 에라토스테네스의 체 */
void make_prime_num(vector<bool>& v_prime)
{
	//v_prime[0] = false;
	//v_prime[1] = false;

	for (int i = 2; i < v_prime.size(); i++) {
		if (v_prime[i] == false)
			continue;
		
		for (int j = i*2; j < v_prime.size(); j += i)
			v_prime[j] = false;
	}
}

void calc_dp(vector<LL>& dp, vector<int>& price, vector<bool>& v_prime)
{
	dp[0] = 1;

	for (int i = 0; i < price.size(); i++) {
		if (price[i] == 0)
			continue;
		for (int j = dp.size()-1; j >= 0; j--) {
			for (int k = 1; k <= candy[price[i]]; k++) {
				if (j-price[i]*k < 0)
					continue;
				dp[j] += dp[j-price[i]*k];
			}
		}
	}

	LL sum = 0;
	for (int i = 2; i < dp.size(); i++) {
		if (v_prime[i])
			sum += dp[i];
	}
	cout << sum*candy[0];
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N;
	cin >> N;

	vector<int> v_price;
	int sum = 0;
	candy[0] = 1;

	for (int i = 1; i <= N; i++) {
		int price;
		cin >> price;
		if (!candy[price])
			v_price.push_back(price);
		candy[price]++;
		sum += price;
	}

	vector<bool> v_prime(sum+1,true);
	make_prime_num(v_prime);

	vector<LL> dp(sum+1,0);
	calc_dp(dp,v_price,v_prime);

	return 0;
}