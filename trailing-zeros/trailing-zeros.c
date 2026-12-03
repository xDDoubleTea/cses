#include <stdio.h>

#define ll long long
int main()
{
	int n;
	scanf("%d", &n);
	ll ans = 0;
	for (ll i = 5; i <= n; i *= 5)
		ans += n / i;
	printf("%lld", ans);
	return 0;
}
