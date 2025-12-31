#include <stdio.h>
#include <stdlib.h>

int main() {
    printf(" ADITI KUMARI\n"); 
printf(" ERP=RU-2025-10072\n");
    int n;
    printf("Enter order of square matrix: ");
    scanf("%d", &n);

    int **a = (int**)malloc(n * sizeof(int*));
    for(int i = 0; i < n; i++)
        a[i] = (int*)malloc(n * sizeof(int));

    int sum = 0;

    printf("Enter matrix elements:\n");
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
            if(i == j)
                sum += a[i][j];
        }

    printf("Sum of diagonal elements = %d\n", sum);

    for(int i = 0; i < n; i++) free(a[i]);
    free(a);

    return 0;
}
