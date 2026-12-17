#include <stdio.h>
int main() {
  int d, m, y;
  scanf("%d%d%d", &d, &m, &y);
  if (m < 1 || m > 12){
    printf("Khong hop le");
  }
  else if(y <= 0){
    printf("Khong hop le");
  }
  else if(m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12){
    if(m == 1 && d <= 31)
      printf("Hop le");
    else
      printf("Khong hop le");
  }
  else if (m == 4 || m == 6 || m == 9 || m == 11){
    if (d >= 1 && d <= 30)
      printf("Hop le");
    else
      printf("khong hop le");
  }
  else if (m == 2){
    if (y % 400 == 0 || (y % 4 == 0 && 100!=0)){
      if(d >= 1 && d <= 29)
        printf("Hop le");
      else
        printf ("Khong hop le");
    }
    else{
      if(d>=1 && d<= 28)
        printf("khong hop le");
      else
        printf("Khong hop le");
    }
  }
  return 0;
}