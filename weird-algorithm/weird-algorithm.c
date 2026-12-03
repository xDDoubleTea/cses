#include <stdio.h>

void collatz_conjecture(unsigned long long n)
{
	printf("%llu ", n);
	while (n != 1) {
		if (n % 2)
			n = 3 * n + 1;
		else
			n /= 2;

		printf("%llu ", n);
	}
}

int main()
{
	int n;
	int abc = scanf("%d", &n);
	if (abc == -1) {
		printf("Somthing went wrong...");
	}
	collatz_conjecture((long long)n);
	printf("\n");
	return 0;
}
