/**
 * @file G5_5582.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-02
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/5582
 * 
 */

#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main(void)
{
	string str1,str2;
	cin >> str1 >> str2;

	vector<vector<int>> dp(str1.size()+1, vector<int>(str2.size()+1,0));

	int max = 0;
	for (int i = 1; i <= str1.size(); i++) {
		for (int j = 1; j <= str2.size(); j++) {
			if (str1[i-1] == str2[j-1]) {
				dp[i][j] = dp[i-1][j-1] + 1;
				if (dp[i][j] > max)
					max = dp[i][j];
			} else {
				dp[i][j] = 0;
			}
		}
	}

	cout << max;

	return 0;
}