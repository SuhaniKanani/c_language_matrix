#include <stdio.h>

int main() {
    int row, col, i, j, r, c;

    printf("Enter the array's row size: ");
    scanf("%d", &row);
    printf("Enter the array's column size: ");
    scanf("%d", &col);

    int a[row][col];

    printf("\nEnter array's elements:\n");
    for(i = 0; i < row; i++) {
        for(j = 0; j < col; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nEnter row number: ");
    scanf("%d", &r);

    int rowSum = 0;
    printf("Elements of row %d: ", r);
    for(j = 0; j < col; j++) {
        printf("%d ", a[r][j]);
        rowSum += a[r][j];
    }
    printf("\nThe sum of a row %d: %d\n", r, rowSum);

    printf("\nEnter column number: ");
    scanf("%d", &c);

    int colSum = 0;
    printf("Elements of column %d: ", c);
    for(i = 0; i < row; i++) {
        printf("%d ", a[i][c]);
        colSum += a[i][c];
    }
    printf("\nThe sum of column %d: %d\n", c, colSum);

    return 0;
}
