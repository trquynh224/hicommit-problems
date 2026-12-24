#include <stdio.h>

int main() {
  int m, n;
  scanf("%d %d", &m, &n);
  for (int i=1; i<= m: i= i+1){
    for( int c=1; c <= n; c=c+1){
      printf("*");
    }
    printf("\n");
  }
  return 0;
}