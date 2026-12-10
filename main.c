#include <stdio.h>

int main() {
  int sodien;
  long long tongtien;
  
  scanf("%d", &sodien);
  if (sodien <= 50){
    tongtien = sodien*1678LL;
  }
  printf("Tong tien dien: %11lld VND\n",tongtien); 
  return 0;
}