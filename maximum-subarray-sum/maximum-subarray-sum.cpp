#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
	int n;
	cin >> n;
	int x;
	ll cur = numeric_limits<ll>::min();
	ll ans = numeric_limits<ll>::min();
	while (n--) {
		cin >> x;
		cur = max(cur, 0LL) + x;
		ans = max(ans, cur);
	}
	cout << ans << "\n";
	return 0;
}
