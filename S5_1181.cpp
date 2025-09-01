/**
 * @file 1181.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-02-08
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1181
 * 
 */

#include <iostream>
#include <queue>
#include <string>
#include <set>

using namespace std;

struct String {
	string str;
	int length;

	String(string str, int length)
		: str(str), length(length) {}

	bool operator< (const String& str) const {
		if (this->length == str.length) {
			return this->str > str.str;
		}
		return this->length > str.length;
	}

};

int main(void)
{
	int N;
	priority_queue<String> pq;
	set<string> s;

	cin >> N;

	for (int i = 0; i < N; i++) {
		string str;
		cin >> str;
		if (s.find(str) == s.end()) {
			pq.push(String(str, str.size()));
			s.insert(str);
		}
	}

	while (!pq.empty()) {
		String str = pq.top();
		cout << str.str << endl;
		pq.pop();
	}

	return 0;
}