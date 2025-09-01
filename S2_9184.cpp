/**
 * @file S2_9184.cpp
 * @author your name (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-04-19
 * 
 * @copyright Copyright (c) 2025
 * 
 * https://www.acmicpc.net/problem/9184
 * 
 */

#include <iostream>
#include <vector>

using namespace std;

int main(void)
{
	int v[21][21][21];

	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	for (int i = 0; i <= 20; i++) {
		for (int j = 0; j <= 20; j++) {
			for (int k = 0; k <= 20; k++) {
				if (i == 0 || j == 0 || k == 0) {
					v[i][j][k] = 1;
					continue;
				}

				if (i < j && j < k) {
					v[i][j][k] = v[i][j][k-1] + v[i][j-1][k-1] - v[i][j-1][k];
				} else {
					v[i][j][k] = v[i-1][j][k] + v[i-1][j-1][k] + v[i-1][j][k-1] - v[i-1][j-1][k-1];
				}
			}
		}
	}

	while (1) {
		int a,b,c;
		int ans;
		cin >> a >> b >> c;

		if (a == -1 && b == -1 && c == -1)
			break;

		if (a <= 0 || b <= 0 || c <= 0)
			ans = 1;
		else if (a > 20 || b > 20 || c > 20)
			ans = v[20][20][20];
		else
			ans = v[a][b][c];

		cout << "w(" << a << ", " << b << ", " << c << ") = " << ans << '\n';
	}

	return 0;
}