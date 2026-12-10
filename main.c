#include <stdio.h>

int main() {
  double w, h, bmi;
  printf("Nhap can nang va chieu cao: ");
  scanf("%lf %lf", &w, &h );
  bmi = w/((h/100)*(h/100));
  if (bmi<=18.5){
    printf("UNDERWEIGHT");
  }
  else if (bmi < 25){
    printf("NORMAL");
  }
  else if (bmi < 30){
    printf("OVERWEIGHT");
  }
  else {
    printf(" OBESE");
    }
  
  return 0;
}