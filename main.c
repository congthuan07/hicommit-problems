#include <stdio.h>
int main() {
    int n, S = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        S += i;
    }
    printf("%d", S);
    return 0;
}
