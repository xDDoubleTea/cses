#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

using ll = long long;
int main()
{
	int n;
	cin >> n;
	vector<int> nums(n);
	for (int i = 0; i < n; ++i)
		cin >> nums[i];
	sort(nums.begin(), nums.end());
	int mid = n / 2;
	ll ans = 0;
	for (auto &num : nums)
		ans += abs(num - nums[mid]);
	cout << ans << "\n";
}
