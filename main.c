#include <stdio.h>
int main() {
  int k;
  long long tiendien = 0;
  scanf("%d", &k);
  if(k<=50)
    tiendien=k*1678;
  else if (k<=100)
    tiendien = 50*1678+(k-50)*1734;
  else if (k<=200)
    tiendien = 50*1678+50 * 1734 +(k-100)*2014;
  printf("%lld\n", tiendien);
  return 0;
}