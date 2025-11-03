#include <stdio.h>

int main() {
    int n, i, j;

    printf("Enter the array's row & column size: ");
    scanf("%d", &n);

    int a[n][n], transpose[n][n];

    printf("\nEnter array's elements:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            transpose[j][i] = a[i][j];
        }
    }

    printf("\nThe transpose matrix of an array:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("%d ", transpose[i][j]);
        }
        printf("\n");
    }

    return 0;
}
