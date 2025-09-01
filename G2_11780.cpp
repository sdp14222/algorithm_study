/**
 * @file G2_11780.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-07
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/11780
 * 
 */

#include <iostream>
#include <vector>
#include <stack>
#include <climits>

using namespace std;

int n,m;

void print_weight_floyd_warshall(vector<vector<int>>& v)
{
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			if (v[i][j] == INT_MAX)
				cout << 0 << ' ';
			else
				cout << v[i][j] << ' ';
		}
		cout << '\n';
	}
}

void dfs(vector<vector<int>>& parent, int i, int j, vector<int>& ans)
{
	if (i == j) {
		ans.push_back(i);
		return;
	}
	if (i != parent[i][j]) {
		dfs(parent,i,parent[i][j],ans);
		dfs(parent,parent[i][j],j,ans);
	} else {
		ans.push_back(j);
	}
}

void back_tracking(vector<vector<int>>& parent)
{
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			if (parent[i][j] == 0 || parent[i][j] == INT_MAX) {
				cout << "0\n";
			} else {
				vector<int> ans;
				ans.push_back(i);
				dfs(parent,i,j,ans);

				cout << ans.size() << ' ';
				for (auto& _ans : ans) {
					cout << _ans << ' ';
				}
				cout << '\n';
			}
		}
	}
}

void floyd_warshall(vector<vector<int>>& v, vector<vector<int>>& parent)
{
	for (int k = 1; k <= n; k++) {
		for (int i = 1; i <= n; i++) {
			if (v[i][k] == INT_MAX)
				continue;
			for (int j = 1; j <= n; j++) {
				if (v[k][j] == INT_MAX)
					continue;

				if (v[i][k] + v[k][j] < v[i][j]) {
					v[i][j] = v[i][k] + v[k][j];
					parent[i][j] = k;
				}
			}
		}
	}
	print_weight_floyd_warshall(v);
	back_tracking(parent);
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	cin >> n >> m;

	vector<vector<int>> v(n+1, vector<int>(n+1,INT_MAX));
	vector<vector<int>> parent(n+1, vector<int>(n+1,INT_MAX));

	for (int i = 1; i <= n; i++) {
		v[i][i] = 0;
		parent[i][i] = 0;
	}

	for (int i = 0; i < m; i++) {
		int a,b,c;
		cin >> a >> b >> c;
		if (c < v[a][b]) {
			v[a][b] = c;
			parent[a][b] = a;
		}
	}

	floyd_warshall(v,parent);

	return 0;
}