/**
 * @file G4_13913.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-06
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/13913
 * 
 */

#include <iostream>
#include <vector>
#include <queue>
#include <stack>

using namespace std;

#define ARR_SIZE (100001)

int arr[ARR_SIZE];

void bfs(int start, int end)
{
	queue<int> q;

	q.push(start);

	while (!q.empty()) {
		int pos = q.front();
		q.pop();

		if (pos == end)
			break;
		
		if (pos+1 != start && pos+1 < ARR_SIZE && !arr[pos+1]) {
			arr[pos+1] = arr[pos]+1;
			q.push(pos+1);
		}
		if (pos-1 != start && pos-1 >= 0 && !arr[pos-1]) {
			arr[pos-1] = arr[pos]+1;
			q.push(pos-1);
		}
		if (2*pos != start && 2*pos < ARR_SIZE && !arr[2*pos]) {
			arr[2*pos] = arr[pos]+1;
			q.push(2*pos);
		}
	}
}

int back_tracking(int start, stack<int>& st)
{
	int pos = st.top();

	if (pos == start) {
		while (!st.empty()) {
			cout << st.top() << ' ';
			st.pop();
		}
		return 1;
	}

	if (pos-1 >= 0 && arr[pos-1] == arr[pos]-1) {
		st.push(pos-1);
		if (back_tracking(start, st))
			return 1;
		st.pop();
	}
	if (pos+1 < ARR_SIZE && arr[pos+1] == arr[pos]-1) {
		st.push(pos+1);
		if (back_tracking(start, st))
			return 1;
		st.pop();
	}
	if (pos%2 == 0 && pos/2 >= 0 && arr[pos/2] == arr[pos]-1) {
		st.push(pos/2);
		if (back_tracking(start, st))
			return 1;
		st.pop();
	}
	return 0;
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N,K;
	cin >> N >> K;

	bfs(N,K);
	cout << arr[K] << '\n';

	stack<int> st;
	st.push(K);

	back_tracking(N,st);

	return 0;
}