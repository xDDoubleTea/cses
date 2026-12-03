#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct ValEgg {
	ll val, agg;
};

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int n, k;
	ll x, a, b, c;
	cin >> n >> k;
	cin >> x >> a >> b >> c;
	ll ans = 0;
	ll cur_agg = x;
	stack<ValEgg> in, out;
	for (int i = 0; i < k; ++i) {
		cur_agg |= x;
		in.push({ x, cur_agg });
		x = (a * x + b) % c;
	}
	ans ^= in.top().agg;
	for (int i = k; i < n; ++i) {
		ll in_agg = in.empty() ? x : x | in.top().agg;
		in.push({ x, in_agg });

		if (out.empty()) {
			while (!in.empty()) {
				auto v = in.top();
				in.pop();
				auto out_agg = out.empty() ?
						       v.val :
						       (v.val | out.top().agg);

				out.push({ v.val, out_agg });
			}
			out.pop();
		}
		in_agg = (in.empty() ? 0 : in.top().agg);
		ll out_agg = (out.empty() ? 0 : out.top().agg);

		ans ^= (in_agg | out_agg);
		x = (x * a + b) % c;
	}
	cout << ans << "\n";
	return 0;
}
