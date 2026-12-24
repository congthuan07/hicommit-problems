#include <stdio.h>
int main() {
  int n, i = 2;
  int kt = 1;
  scanf("%d", &n);
  if(n < 2){
    kt = 0;
  }
  while (i < n && kt == 1){
    if(n % 1 == 0){
      kt = 0;
   }
    i +1;
  }
  if(kt == 1){
    printf("YES");
  } else {
    printf("NO");
  }
  return 0;
}