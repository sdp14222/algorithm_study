/**
 * @file G5_15686.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-05-31
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/15686
 * 
 */

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

int N,M;
int ans = INT_MAX;

void dfs(vector<pair<int,int>>& home, vector<pair<int,int>>& chicken, int idx, vector<int>& involved_chicken)
{
	if (involved_chicken.size() == M) {
		return;
	}

	for (int i = idx; i < chicken.size(); i++) {
		involved_chicken.push_back(i);

		int sum = 0;
		for (auto& _home : home) {
			int tmp_min = INT_MAX;
			for (auto& _involved : involved_chicken) {
				int dist = abs(_home.first - chicken[_involved].first) + abs(_home.second - chicken[_involved].second);
				tmp_min = min(tmp_min,dist);
			}
			sum += tmp_min;
		}
		ans = min(ans,sum);

		dfs(home,chicken,i+1,involved_chicken);
		involved_chicken.pop_back();
	}
}

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> N >> M;

	vector<pair<int,int>> home;
	vector<pair<int,int>> chicken;
	vector<int> involved_chicken;

	for (int i = 1; i <= N; i++) {
		for (int j = 1; j <= N; j++) {
			int tmp;
			cin >> tmp;
			if (tmp == 1)
				home.push_back({i,j});
			else if (tmp == 2)
				chicken.push_back({i,j});
		}
	}

	dfs(home,chicken,0,involved_chicken);

	cout << ans;

	return 0;
}