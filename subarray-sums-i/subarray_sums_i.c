#include <stdio.h>
#include <stdlib.h>

int arr[200005];
int main() {
  int n = 0, x = 0;
  (void)scanf("%d%d", &n, &x);
  for (int i = 0; i < n; ++i)
    (void)scanf("%d", arr + i);

  int l = 0, r = 0;
  long long now_sum = arr[l];
  int ans = 0;
  while (r < n) {
    if (now_sum == x) {
      ans++;
      now_sum -= arr[l];
      l++;
    } else if (now_sum > x) {
      now_sum -= arr[l];
      l++;
    } else if (now_sum < x) {
      now_sum += arr[r + 1];
      r++;
    }
  }
  printf("%d\n", ans);

  return 0;
}
