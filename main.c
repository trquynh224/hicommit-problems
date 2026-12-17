#include <stdio.h>

int main() {
  int n=0, tong=0, i=1 ;
  scanf("%d", &n);
  while(i<=n){
  tong= tong *i;
    i=i+1;
  }
  printf("%d", tong);
  return 0;
}
