#include <stdio.h>

int main() {
  float h, w, BMI;
  scanf("%f %f", &h, &w);
  BMI= w/(h/100)*2

  if (BMI<18.5){
    printf("UNDERWEIGHT\n");
  }
    else if (18.5<BMI<25){
      printf("NORMAL\n");
    }
  else if (25<=BMI<30){
    printf(OVERWEIGHT\n);
  }
  else (BMI>=30){
    printf("OBESE\n");
  }
  
  return 0;
}