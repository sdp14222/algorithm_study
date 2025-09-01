/**
 * @file G2_20303.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-15
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/20303
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

struct _uf {
	int id;
	int rank;
	int parent;
	int candy;
	int child_num;
};

struct UnionFind {
	vector<_uf> v;

	UnionFind(int size, vector<int>& candy)
	{
		v.resize(size);
		for (int i = 0; i < size; i++) {
			v[i].id = i;
			v[i].rank = 0;
			v[i].parent = i;
			v[i].candy = candy[i];
			v[i].child_num = 1;
		}
	}

	bool Find(int& id1, int& id2)
	{
		while (id1 != v[id1].parent)
			id1 = v[id1].parent;

		while (id2 != v[id2].parent)
			id2 = v[id2].parent;

		return id1 == id2;
	}

	void Union(int id1, int id2)
	{
		if (Find(id1,id2))
			return;

		if (v[id1].rank > v[id2].rank) {
			v[id2].parent = id1;
			v[id1].rank++;
			v[id1].candy += v[id2].candy;
			v[id1].child_num += v[id2].child_num;
		} else {
			v[id1].parent = id2;
			v[id2].rank++;
			v[id2].candy += v[id1].candy;
			v[id2].child_num += v[id1].child_num;
		}
	}

	void get_sets(vector<_uf>& sets)
	{
		for (int i = 1; i < v.size(); i++) {
			if (v[i].id == v[i].parent)
				sets.push_back(v[i]);
		}
	}
};

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	int N,M,K;
	cin >> N >> M >> K;

	vector<int> candy(N+1);
	for (int i = 1; i <= N; i++) {
		cin >> candy[i];
	}

	UnionFind uf(N+1,candy);
	for (int i = 1; i <= M; i++) {
		int a,b;
		cin >> a >> b;
		uf.Union(a,b);
	}

	vector<_uf> sets;
	uf.get_sets(sets);

	vector<int> dp(K,0);
	for (int i = 0; i < sets.size(); i++) {
		for (int j = K-1; j - sets[i].child_num >= 0; j--) {
			dp[j] = max(dp[j], dp[j-sets[i].child_num] + sets[i].candy);
		}
	}

	cout << dp[K-1];
	
	return 0;
}