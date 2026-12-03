#include <bits/stdc++.h>
using namespace std;

constexpr int MOD = 1e9 + 7;
constexpr int MAXN = 1e6 + 1;

vector<int> dp(MAXN, 0);
int main()
{
	int n;
	cin >> n;
	dp[0] = 1;
	for (int i = 1; i <= n; ++i) {
		int s = 0, start = (i <= 6 ? 0 : i - 6);
		for (int j = start; j < i; ++j)
			s = (s + dp[j]) % MOD;
		dp[i] = s;
	}
	cout << dp[n] << "\n";

	return 0;
}
