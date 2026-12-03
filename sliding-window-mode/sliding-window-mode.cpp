#include <bits/stdc++.h>
using namespace std;

int n, k;
unordered_map<int, int> freq;
set<pair<int, int> > s;
vector<int> nums;
static void add(int val)
{
	int cnt = freq[val];
	if (cnt > 0)
		s.erase({ -cnt, val });
	freq[val] = cnt + 1;
	s.insert({ -(cnt + 1), val });
}

static void rm(int val)
{
	int cnt = freq[val];
	s.erase({ -cnt, val });
	if (cnt == 1) {
		freq.erase(val);
		return;
	}
	freq[val] = cnt - 1;
	s.insert({ -(cnt - 1), val });
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int n, k;
	cin >> n >> k;
	nums.resize(n);
	for (int i = 0; i < n; ++i)
		cin >> nums[i];

	for (int i = 0; i < k; ++i)
		add(nums[i]);

	cout << s.begin()->second << " ";

	for (int i = k; i < n; ++i) {
		rm(nums[i - k]);
		add(nums[i]);
		cout << s.begin()->second << " ";
	}

	return 0;
}
