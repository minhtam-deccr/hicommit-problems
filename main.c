#include <stdio.h>

int main() {
  int k;
  long long tongtien;
  
  scanf("%d", &k);
  if (k<= 50){
    tongtien = k*1LL*1678;
  }
  else if (k<=100){
    tongtien= 50LL*1678 + (k-50)*1734LL;
  }
  else if (k<=200){
    tongtien = 50LL*1678 + 50LL*1734 + (k-100)*2014LL;
  }
  else if (k<=300){
    tongtien= 50LL*1678 + 50LL*1734 + 100LL*2014 + (k-200)*2536LL;
  }
  else if (k<=400){
    tongtien= 50LL*1678 + 50LL*1734 + 100LL*2014 + 100LL*2536 + (k-300)*2834LL;
  }
  else
    tongtien= 50LL*1678 + 50LL*1734 + 100LL*2014 + 100LL*2536 + 100LLL*2834+(k-400)*2927LL;
  printf("%lld\n", tongtien);
  return 0;
}