#include <stdio.h>
int main() {
  int m, n;
  int i = 1, j;
  scanf("%d%d", &m, &n);
  while(i <= m){
    j = 1;
    while(j <= n){
      printf("*");
    j++;
    }
    printf("\n");
    i++;
  }
  return 0;
}