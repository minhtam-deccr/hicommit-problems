#include <stdio.h>

int main() {
  long double w, h, bmi;
  scanf("%lf %lf", &w, &h );
  bmi = w/((h/100.0L)*(h/100.0L));
  if (bmi < 18.5L){
    printf("UNDERWEIGHT");
  }
  else if (bmi < 25.0L){
    printf("NORMAL");
  }
  else if (bmi < 30.0L){
    printf("OVERWEIGHT");
  }
  else {
    printf("OBESE");
  }
  
  return 0;
}