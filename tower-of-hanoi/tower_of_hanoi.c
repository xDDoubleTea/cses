#include <stdio.h>
#include <stdlib.h>
void hanoi(int init, int aux, int dst, int n) {
  if (n == 0)
    return;
  hanoi(init, dst, aux, n - 1);
  printf("%d %d\n", init, dst);
  hanoi(aux, init, dst, n - 1);
}

int main() {
  int n = 0;
  (void)scanf("%d", &n);
  (void)printf("%d\n", (1 << n) - 1);
  hanoi(1, 2, 3, n);
  return 0;
}
