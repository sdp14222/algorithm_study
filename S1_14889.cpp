/**
 * @file S1_14889.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-04-12
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/14889
 * 
 */

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

int N;

void dfs(int cnt, int n, const vector<vector<int>>& S, vector<bool>& visited, int& ans)
{
	if (cnt == N/2) {
		int start = 0;
		int link = 0;

		for (int i = 0; i < N-1; i++) {
			for (int j = i+1; j < N; j++) {
				if (visited[i] == true && visited[j] == true) {
					start += S[i][j] + S[j][i];
				} else if (visited[i] == false && visited[j] == false) {
					link += S[i][j] + S[j][i];
				}
			}
		}

		int diff = start > link ? start-link : link-start;
		ans = diff < ans ? diff : ans;
		return;
	}

	for (int i=n+1; i < N; i++) {
		if (visited[i])
			continue;
		visited[i] = true;
		dfs(cnt+1,i,S,visited,ans);
		visited[i] = false;
	}
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin >> N;
	vector<vector<int>> S(N, vector<int>(N));
	vector<bool> visited(N, false);

	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
			cin >> S[i][j];
		}
	}

	int ans = INT_MAX;
	dfs(0,0,S,visited,ans);
	cout << ans;

	return 0;
}