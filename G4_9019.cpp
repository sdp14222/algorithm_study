/**
 * @file G4_9019.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-06
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/9019
 * 
 */

#include <iostream>
#include <vector>
#include <queue>
#include <stack>

using namespace std;

#define REGISTER_MAX (9999)

void bfs(vector<int>& v, int start, int end)
{
	queue<int> q;

	q.push(start);
	v[start] = 1;

	while (!q.empty()) {
		int num = q.front();
		q.pop();

		if (num == end)
			break;
		
		/* D */
		int idx_d = (2*num)%(REGISTER_MAX+1);
		if (v[idx_d] == 0) {
			v[idx_d] = v[num]+1;
			q.push(idx_d);
		}

		/* S */
		if (num == 0 && v[REGISTER_MAX] == 0) {
			v[REGISTER_MAX] = v[num]+1;
			q.push(REGISTER_MAX);
		} else if (num != 0 && v[num-1] == 0) {
			v[num-1] = v[num]+1;
			q.push(num-1);
		}
		
		/* L */
		int d1,d2,d3,d4;
		d1 = ((num % ((REGISTER_MAX+1)/1))        / (10*10*10));
		d2 = ((num % ((REGISTER_MAX+1)/10))       / (10*10));
		d3 = ((num % ((REGISTER_MAX+1)/10/10))    / (10));
		d4 = ((num % ((REGISTER_MAX+1)/10/10/10)) / (1));
		int idx_l = d2*1000 + d3*100 + d4*10 + d1;
		if (v[idx_l] == 0) {
			v[idx_l] = v[num]+1;
			q.push(idx_l);
		}

		/* R */
		int idx_r = d4*1000 + d1*100 + d2*10 + d3;
		if (v[idx_r] == 0) {
			v[idx_r] = v[num]+1;
			q.push(idx_r);
		}
	}
}

int back_tracking(vector<int>& v, int start, stack<pair<int,char>>& st)
{
	auto pair = st.top();
	int num = pair.first;

	if (num == start) {
		while (!st.empty()) {
			auto pair = st.top();
			if (pair.second)
				cout << pair.second;
			st.pop();
		}
		cout << '\n';
		return 1;
	}

	/* D */
	int idx_d = (num+(REGISTER_MAX+1));
	if (num%2 == 0 && v[num/2] == v[num]-1) {
		st.push({num/2,'D'});
		if (back_tracking(v,start,st))
			return 1;
		st.pop();
	} else if (idx_d%2 == 0 && v[idx_d/2] == v[num]-1) {
		st.push({idx_d/2,'D'});
		if (back_tracking(v,start,st))
			return 1;
		st.pop();
	}

	/* S */
	if (num == REGISTER_MAX && v[0] == v[num]-1) {
		st.push({0,'S'});
		if (back_tracking(v,start,st))
			return 1;
		st.pop();
	} else if (num != REGISTER_MAX && v[num+1] == v[num]-1) {
		st.push({num+1,'S'});
		if (back_tracking(v,start,st))
			return 1;
		st.pop();
	}
	
	/* L */
	int d1,d2,d3,d4;
	d1 = ((num % ((REGISTER_MAX+1)/1))        / (10*10*10));
	d2 = ((num % ((REGISTER_MAX+1)/10))       / (10*10));
	d3 = ((num % ((REGISTER_MAX+1)/10/10))    / (10));
	d4 = ((num % ((REGISTER_MAX+1)/10/10/10)) / (1));
	int idx_l = d4*1000 + d1*100 + d2*10 + d3;
	if (v[idx_l] == v[num]-1) {
		st.push({idx_l,'L'});
		if (back_tracking(v,start,st))
			return 1;
		st.pop();
	}

	/* R */
	int idx_r = d2*1000 + d3*100 + d4*10 + d1;
	if (v[idx_r] == v[num]-1) {
		st.push({idx_r,'R'});
		if (back_tracking(v,start,st))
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

	int T;
	cin >> T;

	for (int i = 0; i < T; i++) {
		int A,B;
		cin >> A >> B;

		vector<int> v(REGISTER_MAX+1,0);
		bfs(v,A,B);

		stack<pair<int,char>> st;
		st.push({B,0});
		back_tracking(v,A,st);
	}
	return 0;
}