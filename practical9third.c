#include <stdio.h>
#include <stdlib.h>

int main() {
    printf(" ADITI KUMARI\n"); 
printf(" ERP=RU-2025-10072\n");
    int n, sum = 0;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int *a = (int*)malloc(n * sizeof(int));

    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if(a[i] % 2 == 0)
            sum += a[i];
    }

    printf("Sum of even elements = %d\n", sum);

    free(a);
    return 0;
}
