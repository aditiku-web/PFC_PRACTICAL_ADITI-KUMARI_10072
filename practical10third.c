 #include <stdio.h>
#include <stdlib.h>

int main() {
    printf(" ADITI KUMARI\n"); 
printf(" ERP=RU-2025-10072\n");
    int r, c;
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    int **a = (int**)malloc(r * sizeof(int*));
    for(int i = 0; i < r; i++)
        a[i] = (int*)malloc(c * sizeof(int));

    printf("Enter matrix elements:\n");
    for(int i = 0; i < r; i++)
        for(int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    for(int i = 0; i < r; i++) {
        int sum = 0;
        for(int j = 0; j < c; j++)
            sum += a[i][j];

        printf("Sum of row %d = %d\n", i + 1, sum);
    }

    for(int i = 0; i < r; i++) free(a[i]);
    free(a);

    return 0;
}


