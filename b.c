#include <stdio.h>
#include <stdlib.h>
int main() {
    int n, i, j;
    printf("Please enter the number of rows: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            printf("*bbbbbbb ssss");
        }
        printf("\n");
    }
    return 0;
}
