/**
 * @file S1_16139.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-17
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/16139
 * 
 */

#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main(void)
{
	string S;
	cin >> S;

	int q;
	cin >> q;

	vector<vector<int>> v(26, vector<int>(S.size()+1,0));

	for (int i = 1; i <= S.size(); i++) {
		char ch = S[i-1];
		int idx = ch-'a';

		for (int j = 0; j < 26; j++) {
			v[j][i] = v[j][i-1];
		}
		v[idx][i]++;
	}

	vector<int> ret;
	for (int i = 0; i < q; i++) {
		char ch;
		int l,r;

		cin >> ch >> l >> r;

		int idx = ch - 'a';
		ret.push_back(v[idx][r+1]-v[idx][l]);
	}

	for (auto& _ret : ret) {
		cout << _ret << '\n';
	}

	return 0;
}