#include <stdio.h>

int main() {
  int abs;
  double gpa, min; 
  scanf("%lf %lf %d, &gpa, &min, &abs");
  if(abs >3){
    printf("FAIL_ATTENDANCE\n");
  }
  else if(min<4){
    printf("FAIL_SUBJECT\n");
  }
  else if(gpa>=8.0 && min >= 7.0){
    printf("EXCELLENT\n");
  }
  else if(gpa>=6.5 && min >= 5.0){
    printf("GOOD\n");
  }
  else if(gpa>=5.0 && min >= 4.0){
    printf("PASS\n");
  }
  else{
    printf("FALL\n");
  }
  return 0;
}