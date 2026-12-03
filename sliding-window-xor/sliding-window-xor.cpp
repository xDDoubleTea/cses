#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main()
{
	int n, k;
	cin >> n >> k;
	ll x, a, b, c;
	cin >> x >> a >> b >> c;

	ll ans = 0;
	ll cur_xor = 0;
	deque<ll> dq;
	for (int i = 0; i < k; ++i) {
		dq.push_back(x);
		cur_xor ^= x;
		x = (a * x + b) % c;
	}
	ans ^= cur_xor;
	for (int i = k; i < n; ++i) {
		ll px = dq.front();
		dq.pop_front();
		cur_xor ^= px;

		cur_xor ^= x;
		dq.push_back(x);

		ans ^= cur_xor;
		x = (a * x + b) % c;
	}

	cout << ans << '\n';
}
