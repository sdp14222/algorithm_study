/**
 * @file 18870.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-08
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/18870
 * 
 */

#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>

using namespace std;

int main(void)
{
	int N;
	vector<int> v, v_org;
	unordered_map<int,int> um;

	cin >> N;

	for (int i = 0; i < N; i++) {
		int input;
		cin >> input;
		v.push_back(input);
		v_org.push_back(input);
	}
	sort(v.begin(), v.end());
	v.erase(unique(v.begin(), v.end()), v.end());
	
	int idx = 0;
	for (auto& _v : v) {
		um[_v] = idx++;
	}

	for (auto& _v : v_org) {
		cout << um[_v] << ' ';
	}

	return 0;
}