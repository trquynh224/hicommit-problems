#include <stdio.h>

int main() {
  int a, b, ucln;
  scanf("%d %d", &a, &b);
  while (b != 0){
    ucln = a % b;
    a = b ;
    b = ucln;
  }
  printf("%d", a);
  return 0;
}