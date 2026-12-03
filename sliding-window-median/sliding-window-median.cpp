#include <bits/stdc++.h>
using namespace std;
int main()
{
	int n, k;
	cin >> n >> k;
	vector<int> nums(n);
	for (int i = 0; i < n; ++i)
		cin >> nums[i];
	multiset<int> ms;
	for (int i = 0; i < k; ++i)
		ms.insert(nums[i]);

	return 0;
}
