/**
 * @file G1_2042.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-29
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2042
 * 
 */

//#define CONFIG_TOP_DOWN
#define CONFIG_BOTTOM_UP

#ifdef CONFIG_TOP_DOWN
#include <iostream>
#include <vector>

typedef long long LL;

using namespace std;

vector<LL> v;
vector<LL> seg_tree;

void seg_init(int node, int start, int end)
{
	if (start == end) {
		seg_tree[node] = v[start];
		return;
	}

	int mid = (start+end)/2;
	seg_init(2*node  , start, mid);
	seg_init(2*node+1, mid+1, end);
	seg_tree[node] = seg_tree[2*node] + seg_tree[2*node+1];
}

void update(int node, int start, int end, int idx, LL diff)
{
	if (idx < start || idx > end)
		return;
	
	seg_tree[node] += diff;

	if (start == end)
		return;

	int mid = (start+end)/2;
	update(2*node  , start, mid, idx, diff);
	update(2*node+1, mid+1, end, idx, diff);
}

LL query(int node, int start, int end, int query_start, int query_end)
{
	if (end < query_start || start > query_end)
		return 0;

	if (start >= query_start && end <= query_end)
		return seg_tree[node];

	int mid = (start+end)/2;
	return query(2*node, start, mid, query_start, query_end)
		+ query(2*node+1, mid+1, end, query_start, query_end);
}

int main(void)
{
	ios::sync_with_stdio(false);

	int N,M,K;
	cin >> N >> M >> K;


	int v_size = 1;
	while (v_size < N) {
		v_size <<= 1;
	}

	v.resize(v_size);
	seg_tree.resize(v_size << 1);

	for (int i = 0; i < N; i++) {
		cin >> v[i];
	}
	seg_init(1,0,v_size-1);

	vector<LL> ret;
	for (int i = 0; i < M+K; i++) {
		int a,b;
		LL c;
		LL diff;
		cin >> a >> b >> c;

		switch (a) {
			case 1:
				diff = c-v[b-1];
				v[b-1] = c;
				update(1,0,v_size-1,b-1,diff);
				break;
			case 2:
				ret.push_back(query(1,0,v_size-1,b-1,c-1));
				break;
			default:
				break;
		}
	}

	for (auto &_ret : ret) {
		cout << _ret << '\n';
	}
	return 0;
}
#endif

#ifdef CONFIG_BOTTOM_UP

#include <iostream>
#include <vector>

typedef long long LL;

using namespace std;

int v_size = 1;
vector<LL> seg_tree;

void update(int idx, LL diff)
{
	idx += v_size-1;

	while (idx) {
		seg_tree[idx] += diff;
		idx /= 2;
	}
}

LL query(int query_start, int query_end)
{
	int start_idx = query_start + v_size - 1;
	int end_idx = query_end + v_size - 1;

	LL sum = 0;
	while (start_idx <= end_idx) {
		if (start_idx % 2 == 1) {
			sum += seg_tree[start_idx];
			start_idx++;
		}
		start_idx /= 2;

		if (end_idx % 2 == 0) {
			sum += seg_tree[end_idx];
			end_idx--;
		}
		end_idx /= 2;
	}
	return sum;
}

int main(void)
{
	ios::sync_with_stdio(false);
	int N,M,K;
	cin >> N >> M >> K;

	while (v_size < N) {
		v_size <<= 1;
	}

	seg_tree.resize(v_size << 1);

	for (int i = 1; i <= N; i++) {
		LL num;
		cin >> num;
		update(i,num);
	}

	vector<LL> ret;
	for (int i = 0; i < M+K; i++) {
		int a,b;
		LL c, diff;
		cin >> a >> b >> c;

		switch (a) {
			case 1:
				diff = c-seg_tree[v_size-1+b];
				update(b,diff);
				break;
			case 2:
				ret.push_back(query(b,(int)c));
				break;
			default:
				break;
		}
	}

	for (auto& _ret : ret) {
		cout << _ret << '\n';
	}

	return 0;
}
#endif