/**
 * @file S2_12891.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-25
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/12891
 * 
 */

#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main(void)
{
	int S,P;
	string str;
	cin >> S >> P;
	cin >> str;

	vector<int> v(4,0);
	vector<int> v_min(4);

	for (int i = 0; i < 4; i++) {
		cin >> v_min[i];
	}

	for (int i = 0; i < P; i++) {
		switch (str[i]) {
			case 'A':
				v[0]++;
				break;
			case 'C':
				v[1]++;
				break;
			case 'G':
				v[2]++;
				break;
			case 'T':
				v[3]++;
				break;
			default:
				break;
		}
	}

	int cnt = 0;

	if (v[0] >= v_min[0] && v[1] >= v_min[1] && v[2] >= v_min[2] && v[3] >= v_min[3])
		cnt++;

	for (int i = P; i < S; i++) {
		switch (str[i-P]) {
			case 'A':
				v[0]--;
				break;
			case 'C':
				v[1]--;
				break;
			case 'G':
				v[2]--;
				break;
			case 'T':
				v[3]--;
				break;
			default:
				break;
		}

		switch (str[i]) {
			case 'A':
				v[0]++;
				break;
			case 'C':
				v[1]++;
				break;
			case 'G':
				v[2]++;
				break;
			case 'T':
				v[3]++;
				break;
			default:
				break;
		}

		if (v[0] >= v_min[0] && v[1] >= v_min[1] && v[2] >= v_min[2] && v[3] >= v_min[3])
			cnt++;
	}

	cout << cnt;

	return 0;
}