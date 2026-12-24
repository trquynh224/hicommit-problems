#include <stdio.h>

int main() {
  int n, i, snt = 1;
  scanf("%d", &n);
  if(n<2){
    snt = 0;
  }
  else{
    for(i=2; i<= n-1; i=i+1){
      if(n% i==0){
        snt = 0;
      break;
    }
  }
}
  if (snt ==1){
    printf("YES");
  }
  else{
    printf("NO");
  }
  return 0;
}