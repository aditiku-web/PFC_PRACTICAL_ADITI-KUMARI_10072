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

    int max = a[0], min = a[0];

    for(int i = 1; i < n; i++) {
        if(a[i] > max) max = a[i];
        if(a[i] < min) min = a[i];
    }

    printf("Maximum = %d\n", max);
    printf("Minimum = %d\n", min);

    free(a);
    return 0;
}
