/**
 * @file G4_18427.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-22
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/18427
 * 
 */

#include <iostream>
#include <sstream>
#include <vector>
#include <string>

using namespace std;

#define MOD (10007)

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N,M,H;
	cin >> N >> M >> H;
	cin.ignore();

	vector<vector<int>> block(N+1);

	string line;
	for (int i = 1; i <= N; i++) {
		getline(cin,line);
		istringstream iss(line);
		int num;
		while (iss >> num) {
			block[i].push_back(num);
		}
	}

	vector<vector<int>> dp(N+1, vector<int>(H+1,0));
	dp[0][0] = 1;

	for (int i = 1; i <= N; i++) {
		dp[i][0] = 1;

		for (int j = 1; j <= H; j++) {
			dp[i][j] = dp[i-1][j];
		}

		for (auto& _block : block[i]) {
			for (int j = 1; j <= H; j++) {
				if (j-_block >= 0) {
					dp[i][j] = (dp[i][j] + dp[i-1][j-_block]) % MOD;
				}
			}
		}
	}

	cout << dp[N][H];

	return 0;
}