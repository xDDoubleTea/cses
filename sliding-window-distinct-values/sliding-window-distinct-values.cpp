#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int n, k;
	cin >> n >> k;

	vector<ll> nums(n, 0);
	for (int i = 0; i < n; ++i)
		cin >> nums[i];

	map<ll, int> mp;
	set<ll> s;
	for (int i = 0; i < k; ++i) {
		mp[nums[i]]++;
		s.insert(nums[i]);
	}

	cout << s.size() << " ";
	for (int i = k; i < n; ++i) {
		mp[nums[i - k]]--;
		if (mp[nums[i - k]] == 0)
			s.erase(nums[i - k]);
		mp[nums[i]]++;
		s.insert(nums[i]);
		cout << s.size() << (i == n - 1 ? "" : " ");
	}
}
