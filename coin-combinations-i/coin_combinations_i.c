#include <stdio.h>
#include <stdlib.h>
const int MOD = 1e9 + 7;

int coins[101];
int n = 0;
int ans = 0;

void bt(int target, int take_idx) {
  if (target == 0) {
    ans = (ans + 1) % MOD;
    return;
  }
  if (target < 0 || take_idx >= n)
    return;

  for (int i = take_idx; i < n; ++i) {
    bt(target - coins[i], i);
  }
}

int main() {
  int x = 0;
  scanf("%d%d", &n, &x);
  for (int i = 0; i < n; ++i)
    scanf("%d", coins + i);

  bt(x, 0);
  printf("%d\n", ans % MOD);
  return 0;
}
