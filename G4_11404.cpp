/**
 * @file G4_11404.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-03-23
 * 
 * @copyright Copyright (c) 2025
 * 
 */

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

void floyd_warshall(vector<vector<int>>& edges)
{
	int n = edges.size()-1;

	for (int k = 1; k <= n; k++) {
		for (int i = 1; i <= n; i++) {
			if (edges[i][k] == INT_MAX)
				continue;

			for (int j = 1; j <= n; j++) {
				if (edges[k][j] == INT_MAX)
					continue;

				if (edges[i][k] + edges[k][j] < edges[i][j]) {
					edges[i][j] = edges[i][k] + edges[k][j];
				}
			}
		}
	}

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			if (edges[i][j] == INT_MAX)
				cout << 0;
			else
				cout << edges[i][j];
			cout << ' ';
		}
		cout << '\n';
	}
}

int main(void)
{
	int n,m;
	cin >> n >> m;

	vector<vector<int>> edges(n+1, vector<int>(n+1,INT_MAX));

	for (int i = 0; i < m; i++) {
		int a,b,c;
		cin >> a >> b >> c;
		edges[a][b] = min(edges[a][b],c);
	}

	for (int i = 1; i <= n; i++) {
		edges[i][i] = 0;
	}

	floyd_warshall(edges);

	return 0;
}