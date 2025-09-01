/**
 * @file G4_9252.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-02
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/9252
 * 
 */

#include <iostream>
#include <vector>
#include <string>

using namespace std;

#if 0
int main(void)
{
	string str1,str2;

	cin >> str1 >> str2;

	vector<vector<string>> dp(str1.size()+1, vector<string>(str2.size()+1));

	for (int i = 1; i <= str1.size(); i++) {
		for (int j = 1; j <= str2.size(); j++) {
			if (str1[i-1] == str2[j-1]) {
				dp[i][j] = dp[i-1][j-1];
				dp[i][j] += str1[i-1];
			} else {
				if (dp[i-1][j].size() > dp[i][j-1].size()) {
					dp[i][j] = dp[i-1][j];
				} else {
					dp[i][j] = dp[i][j-1];
				}
			}
		}
	}

	cout << dp[str1.size()][str2.size()].size() << '\n' << dp[str1.size()][str2.size()];

	return 0;
}
#endif

#if 1
int main(void)
{
	string str1,str2;

	cin >> str1 >> str2;

	vector<vector<int>> dp(str1.size()+1, vector<int>(str2.size()+1,0));

	for (int i = 1; i <= str1.size(); i++) {
		for (int j = 1; j <= str2.size(); j++) {
			if (str1[i-1] == str2[j-1]) {
				dp[i][j] = dp[i-1][j-1] + 1;
			} else {
				dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
			}
		}
	}

	int cnt = dp[str1.size()][str2.size()];
	string ret("",cnt);
	int i = str1.size();
	int j = str2.size();
	while (i >= 1) {
		if (dp[i][j] == cnt && dp[i-1][j-1] == cnt-1 && dp[i-1][j] == cnt-1 && dp[i][j-1] == cnt-1) {
			ret[cnt-1] = str1[i-1];
			cnt--;
			i--;
		}
		j--;
		if (j == 0) {
			j = str2.size();
			i--;
		}
	}

	cout << dp[str1.size()][str2.size()] << '\n' << ret;

	return 0;
}
#endif