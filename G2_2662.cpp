/**
 * @file G2_2662.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-08
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/2662
 * 
 */

#include <iostream>
#include <vector>
#include <stack>

using namespace std;

void back_tracking(vector<vector<pair<int,int>>>& parent, int N, int M)
{
	stack<int> st;
	auto pair = parent[M][N];
	int p = N;

	while (pair.first != -1 && pair.second != -1) {
		st.push(p-pair.second);
		p = pair.second;
		pair = parent[pair.first][pair.second];
	}

	while (!st.empty()) {
		cout << st.top() << ' ';
		st.pop();
	}
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N,M;
	cin >> N >> M;

	vector<vector<int>> profit(N+1, vector<int>(M+1,0));
	vector<vector<int>> dp(M+1, vector<int>(N+1,0));
	vector<vector<pair<int,int>>> parent(M+1, vector<pair<int,int>>(N+1, {0,0}));

	parent[0][0] = {-1,-1};

	for (int i = 1; i <= N; i++) {
		int n;
		cin >> n;
		for (int j = 1; j <= M; j++) {
			cin >> profit[n][j];
		}
	}

	for (int i = 1; i <= M; i++) {
		for (int j = 1; j <= N; j++) {
			dp[i][j] = dp[i-1][j];
			parent[i][j] = {i-1,j};

			for (int k = 1; k <= j; k++) {
				if (dp[i][j] < dp[i-1][j-k] + profit[k][i]) {
					dp[i][j] = dp[i-1][j-k] + profit[k][i];
					parent[i][j] = {i-1,j-k};
				}
			}
		}
	}

	cout << dp[M][N] << '\n';

	back_tracking(parent,N,M);

	return 0;
}