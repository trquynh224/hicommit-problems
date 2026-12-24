#include <stdio.h>

int main() {
  int n, x;
  int d=0, a=0, k=0;
  scanf("%", &n);
  for (int i =1; i <= n; i = i+1){
    scanf("%d", &x);
    if (x > 0){
      d=d+1;
    }
    else if(x<0){
      a=a-1;
    }
    else{
      k=k+1;
    }
  }
  printf("%d %d %d", &d, &a, &k);
  return 0;
}