#include <stdio.h>

int main() {
  int n;
  long long r = 1;
  scanf("%d", &n);{
    for (int i = 1; i <= n; i++)
    r = r * i;
  }
  printf("%d", r);
  return 0;
}