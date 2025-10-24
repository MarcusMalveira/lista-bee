#include <stdio.h>

int main() {
  int i,n;
    int f[90];
  scanf("%d", &n);
  while (n <= 0 || n > 90) {
    scanf("%d", &n);
  }

  f[0] = 1;
  f[1] = 1;

  if (n == 1) {
    printf("%ld ", f[0]);
  }
  else {
    printf("%ld %ld ", f[0], f[1]);
  }

  for (i = 2; i < n; i++) {
    f[i] = f[i-1] + f[i-2];
    printf("%ld ", f[i]);
  }
  printf("\n");

  return(0);
}