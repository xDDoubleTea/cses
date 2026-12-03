#include <bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin >> n;
	map<int, int> mp;
	int k = 0;
	int l = 0, r = 0;
	int ans = 0;
	for (int i = 0; i < n; ++i) {
		cin >> k;
		if (mp.find(k) != mp.end()) {
			ans = max(ans, i - l);
			l = max(l, mp[k] + 1);
		}
		mp[k] = i;
	}
	ans = max(ans, n - l);
	cout << ans << '\n';
}
