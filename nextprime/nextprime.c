#include <stdio.h>
#include <stdbool.h>
#define ll long long
static bool is_prime(ll n)
{
	if (n < 2)
		return false;
	if (!(n & 1))
		return n == 2;
	for (long long i = 3; i * i <= n; i += 2)
		if (n % i == 0)
			return false;

	return true;
}
int main()
{
	int t = 0;
	scanf("%d", &t);
	while (t--) {
		long long n;
		scanf("%lld", &n);
		do
			++n;
		while (!is_prime(n));
		printf("%lld\n", n);
	}
	return 0;
}
