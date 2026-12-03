#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main()
{
	int n, k;
	cin >> n >> k;
	int x, a, b, c;
	cin >> x >> a >> b >> c;
	vector<ll> nums(n, 0);
	nums[0] = x;

	for (int i = 1; i < n; ++i)
		nums[i] = (a * nums[i - 1] + b) % c;

	ll sum = 0;
	ll ans = 0;
	for (int i = 0; i < k; ++i)
		sum += nums[i];
	ans ^= sum;
	for (int i = k; i < n; ++i) {
		sum -= nums[i - k];
		sum += nums[i];
		ans ^= sum;
	}
	cout << ans << '\n';
}
