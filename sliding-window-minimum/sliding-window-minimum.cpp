#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main()
{
	int n, k;
	cin >> n >> k;
	int x, a, b, c;
	cin >> x >> a >> b >> c;

	ll ans = 0;
	deque<pair<int, int> > dq;
	for (int i = 0; i < n; ++i) {
		int val = x;
		while (!dq.empty() && dq.back().second >= val)
			dq.pop_back();
		dq.push_back({ i, val });
		if (dq.front().first <= i - k)
			dq.pop_front();
		if (i >= k - 1)
			ans ^= dq.front().second;
		x = (a * x + b) % c;
	}

	cout << ans << '\n';
}
