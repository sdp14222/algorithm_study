/**
 * @file G2_2091.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-25
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2091
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	int X,A,B,C,D;
	cin >> X >> A >> B >> C >> D;

	vector<vector<int>> dp(X+1, vector<int>(4,0));

	for (int x = 1; x <= X; x++) {
		vector<int> max(4,0);
		int sum = 0;

		if (x-1 >= 0 && dp[x-1][0] != -1 && dp[x-1][0] + 1 <= A) {
			int tmp_sum = dp[x-1][0]+dp[x-1][1]+dp[x-1][2]+dp[x-1][3] + 1;
			if (tmp_sum > sum) {
				sum = tmp_sum;
				max[0] = dp[x-1][0] + 1;
				max[1] = dp[x-1][1];
				max[2] = dp[x-1][2];
				max[3] = dp[x-1][3];
			}
		}
		if (x-5 >= 0 && dp[x-5][1] != -1 && dp[x-5][1] + 1 <= B) {
			int tmp_sum = dp[x-5][0]+dp[x-5][1]+dp[x-5][2]+dp[x-5][3] + 1;
			if (tmp_sum > sum) {
				sum = tmp_sum;
				max[0] = dp[x-5][0];
				max[1] = dp[x-5][1] + 1;
				max[2] = dp[x-5][2];
				max[3] = dp[x-5][3];
			}
		}
		if (x-10 >= 0 && dp[x-10][2] != -1 && dp[x-10][2] + 1 <= C) {
			int tmp_sum = dp[x-10][0]+dp[x-10][1]+dp[x-10][2]+dp[x-10][3] + 1;
			if (tmp_sum > sum) {
				sum = tmp_sum;
				max[0] = dp[x-10][0];
				max[1] = dp[x-10][1];
				max[2] = dp[x-10][2] + 1;
				max[3] = dp[x-10][3];
			}
		}
		if (x-25 >= 0 && dp[x-25][3] != -1 && dp[x-25][3] + 1 <= D) {
			int tmp_sum = dp[x-25][0]+dp[x-25][1]+dp[x-25][2]+dp[x-25][3] + 1;
			if (tmp_sum > sum) {
				sum = tmp_sum;
				max[0] = dp[x-25][0];
				max[1] = dp[x-25][1];
				max[2] = dp[x-25][2];
				max[3] = dp[x-25][3] + 1;
			}
		}
		if (sum == 0) {
			dp[x][0] = -1;
			dp[x][1] = -1;
			dp[x][2] = -1;
			dp[x][3] = -1;
		}
		else {
			dp[x][0] = max[0];
			dp[x][1] = max[1];
			dp[x][2] = max[2];
			dp[x][3] = max[3];
		}
	}

	if (dp[X][0] == -1)
		cout << 0 << ' ' << 0 << ' ' << 0 << ' ' << 0;
	else
		cout << dp[X][0] << ' ' << dp[X][1] << ' ' << dp[X][2] << ' ' << dp[X][3];

	return 0;
}