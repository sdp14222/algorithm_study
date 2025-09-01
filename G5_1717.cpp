/**
 * @file G5_1717.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-02
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/1717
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

void uf_init(vector<UnionFind>& v)
{
	for (int i = 1; i < v.size(); i++) {
		v[i].id = i;
		v[i].rank = 0;
		v[i].parent = i;
	}
}

string uf_find(vector<UnionFind>& v, int& id1, int& id2)
{
	while (id1 != v[id1].parent)
		id1 = v[id1].parent;

	while (id2 != v[id2].parent)
		id2 = v[id2].parent;

	if (id1 == id2)
		return "YES";
	return "NO";
}

void uf_union(vector<UnionFind>& v, int id1, int id2)
{
	if (uf_find(v,id1,id2) == "YES")
		return;

	if (v[id1].rank > v[id2].rank) {
		v[id2].parent = id1;
		v[id1].rank++;
	} else {
		v[id1].parent = id2;
		v[id2].rank++;
	}
}

int n,m;

int main(void)
{
	cin >> n >> m;
	vector<UnionFind> v(n+1);
	uf_init(v);

	vector<string> ret;
	for (int i = 0; i < m; i++) {
		int op;
		int id1, id2;
		cin >> op >> id1 >> id2;

		if (op == 0) {
			uf_union(v,id1,id2);
		} else {
			ret.push_back(uf_find(v,id1,id2));
		}
	}

	for (auto& _ret : ret) {
		cout << _ret << '\n';
	}

	return 0;
}