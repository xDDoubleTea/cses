#include <bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin >> n;
	long long x{ 1LL };
	while (n--)
		x = (x << 1) % 1000000007;
	cout << x << "\n";
}
