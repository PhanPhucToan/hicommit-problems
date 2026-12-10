#include <stdio.h>
int main() {
   int k;
  long long tien=0;
  scanf("%d, &k");
 if (k<=50) {
   tong tien = 1LL * 1678 * k;}
   else if (k<=100){
     tong tien = 50LL * 1678 * (k-50) * 1734;
   }
   else if (k<=200){
     tong tien = 50LL * 1678 + 50LL * 1734 + (k-100) * 2014;
   }
  else if (k<=300){
    tong tien = 50LL * 1678 + 50LL * 1734 + 100LL * 2014 + (k-200) * 2536;
  }
  else if (k<=400){
    tong tien = 50LL * 1678 + 50LL * 1734 + 100LL * 2014 + 100LL * 2536 + (k-300) * 2834;
  }
  else { 
    tong tien = 50LL * 1678 + 50LL * 1734 + 100LL * 2014 + 100LL * 2536 + 100LL * 2834 + (k-400) * 2927;
  }
  printf ("%lld\n", tien);
  return 0;
}