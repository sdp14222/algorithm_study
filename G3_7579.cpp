/**
 * @file G3_7579.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-06-08
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/7579
 * 
 */

#if 0
#include <iostream>
#include <vector>
#include <unordered_map>
#include <climits>

using namespace std;

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N,M;
	cin >> N >> M;

	vector<int> memory(N+1);
	vector<int> cost(N+1);
	#if 0
	int memory_sum = 0;

	for (int i = 1; i <= N; i++) {
		cin >> memory[i];
		memory_sum += memory[i];
	}

	for (int i = 1; i <= N; i++) {
		cin >> cost[i];
	}

	vector<vector<int>> dp(N+1, vector<int>(memory_sum+1,INT_MAX));

	for (int i = 1; i <= N; i++) {
		dp[i][memory[i]] = cost[i];
	}

	for (int i = 2; i <= N; i++) {
		dp[i][0] = 0;
		for (int j = 1; j <= memory_sum; j++) {
			if (j-memory[i] >= 0 && dp[i-1][j-memory[i]] != INT_MAX)
				dp[i][j] = min(dp[i-1][j],dp[i-1][j-memory[i]] + cost[i]);
			else
				dp[i][j] = dp[i-1][j];
		}
	}

	int ans = INT_MAX;
	for (int i = M; i <= memory_sum; i++) {
		ans = min(ans, dp[N][i]);
	}

	cout << ans;
	#endif

	vector<unordered_map<int,int>> dp(N+1);

	for (int i = 1; i <= N; i++) {
		cin >> memory[i];
	}

	for (int i = 1; i <= N; i++) {
		cin >> cost[i];
	}

	for (int i = 1; i <= N; i++) {
		dp[i].insert({memory[i],cost[i]});
	}

	for (int i = 1; i < N; i++) {
		for (auto& um : dp[i]) {
			if (dp[i+1].find(um.first) == dp[i+1].end()) {
				dp[i+1][um.first] = um.second;
			} else {
				dp[i+1][um.first] = min(dp[i+1][um.first],dp[i][um.first]);
			}

			if (dp[i+1].find(um.first + memory[i+1]) == dp[i+1].end()) {
				dp[i+1][um.first + memory[i+1]] = um.second + cost[i+1];
			} else {
				dp[i+1][um.first + memory[i+1]] = min(dp[i+1][um.first + memory[i+1]], um.second + cost[i+1]);
			}
		}
	}
	
	int ans = INT_MAX;
	for (auto& um : dp[N]) {
		if (um.first >= M) {
			ans = min(ans, um.second);
		}
	}

	cout << ans;

	return 0;
}
#endif

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

int main(void)
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int N,M;
	cin >> N >> M;

	vector<int> memory(N+1);
	vector<int> cost(N+1);

	for (int i = 1; i <= N; i++) {
		cin >> memory[i];
	}

	for (int i = 1; i <= N; i++) {
		cin >> cost[i];
	}

	vector<vector<int>> dp(N+1, vector<int>(10001,0));
	for (int i = 1; i <= N; i++) {
		for (int j = 0; j <= 10000; j++) {
			if (j-cost[i] >= 0)
				dp[i][j] = max(dp[i-1][j], dp[i-1][j-cost[i]] + memory[i]);
			else
				dp[i][j] = dp[i-1][j];

			if (i == N && dp[i][j] >= M) {
				cout << j;
				break;
			}
		}
	}

	return 0;
}