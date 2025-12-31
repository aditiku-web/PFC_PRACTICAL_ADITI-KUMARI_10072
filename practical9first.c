#include <stdio.h>
#include <stdlib.h>

int main() {
    printf(" ADITI KUMARI\n"); 
printf(" ERP=RU-2025-10072\n");
    int n;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int *a = (int*)malloc(n * sizeof(int));

    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Reversed array:\n");
    for(int i = n - 1; i >= 0; i--)
        printf("%d ", a[i]);

    free(a);
    return 0;
}
  