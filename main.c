#include <stdio.h>

int main() {
  int n=0, i=1 ;
    long long tong = 1;
  scanf("%d", &n);
  while(i<=n){
  tong= tong *i;
    i=i+1;
  }
  printf("%lld", tong);
  return 0;
}
