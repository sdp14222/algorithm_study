/**
 * @file G4_1043.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-02
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1043
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

struct UnionFind {
	int id;
	int rank;
	int parent;
};

void uf_init(vector<UnionFind>& v_uf)
{
	for (int i = 1; i < v_uf.size(); i++) {
		v_uf[i].id = i;
		v_uf[i].rank = 0;
		v_uf[i].parent = i;
	}
}

bool uf_find(vector<UnionFind>& v_uf, int& id1, int& id2)
{
	while (id1 != v_uf[id1].parent)
		id1 = v_uf[id1].parent;

	while (id2 != v_uf[id2].parent)
		id2 = v_uf[id2].parent;

	return id1 == id2;
}

void uf_union(vector<UnionFind>& v_uf, int id1, int id2)
{
	if (uf_find(v_uf,id1,id2))
		return;

	if (v_uf[id1].rank > v_uf[id2].rank) {
		v_uf[id2].parent = v_uf[id1].id;
		v_uf[id1].rank++;
	} else {
		v_uf[id1].parent = v_uf[id2].id;
		v_uf[id2].rank++;
	}
}

int N,M;

int main(void)
{
	int n_known;
	cin >> N >> M;
	cin >> n_known;

	vector<UnionFind> v_uf(N+1);
	vector<int> v_known(n_known);

	uf_init(v_uf);

	for (int i = 0; i < n_known; i++) {
		int id;
		cin >> id;
		v_known[i] = id;
		if (i > 0) {
			uf_union(v_uf,v_known[0],v_known[i]);
		}
	}

	vector<int> v_id_check;
	for (int i = 0; i < M; i++) {
		int n;
		cin >> n;

		vector<int> v_tmp(n);
		for (int j = 0; j < n; j++) {
			int id;
			cin >> id;
			v_tmp[j] = id;
			if (j > 0) {
				uf_union(v_uf,v_tmp[0],id);
			} else {
				v_id_check.push_back(id);
			}
		}
	}

	if (v_known.size() == 0) {
		cout << M;
		return 0;
	}

	int ret = 0;
	for (int i = 0; i < M; i++) {
		if (!uf_find(v_uf,v_known[0],v_id_check[i]))
			ret++;
	}

	cout << ret;

	return 0;
}