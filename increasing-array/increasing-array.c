#include <stdbool.h>
#include <stdio.h>
#define ll long long
int main()
{
	int n;
	scanf("%d", &n);
	int p;
	scanf("%d", &p);
	ll ans = 0LL;
	for (int i = 1; i < n; ++i) {
		int t;
		scanf("%d", &t);
		bool add = t < p;
		ans += (p - t) * add;
		bool update = t <= p;
		p = p * (int)update + (int)!update * t;
	}
	printf("%lld\n", ans);
	return 0;
}
