/**
 * @file G5_1759.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-01
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1759
 * 
 */

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int L,C;

void dfs(vector<char>& v_ch, string& password, int idx, int cnt_aeiou)
{
	if (password.size() == L) {
		if (cnt_aeiou && L-cnt_aeiou >= 2)
			cout << password << '\n';
		return;
	}

	for (int i = idx; i < v_ch.size(); i++) {
		password.push_back(v_ch[i]);
		switch (v_ch[i]) {
			case 'a':
			case 'e':
			case 'i':
			case 'o':
			case 'u':
				dfs(v_ch,password,i+1,cnt_aeiou+1);
				break;
			default:
				dfs(v_ch,password,i+1,cnt_aeiou);
				break;
		}
		password.pop_back();
	}
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	cin >> L >> C;

	vector<char> v_ch(C);
	string password;

	for (int i = 0; i < C; i++) {
		cin >> v_ch[i];
	}
	sort(v_ch.begin(),v_ch.end());

	dfs(v_ch,password,0,0);

	return 0;
}