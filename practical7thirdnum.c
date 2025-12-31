#include <stdio.h>

int main() {  
    printf(" ADITI KUMARI\n"); 
printf(" ERP=RU-2025-10072\n");
            //PRACTICAL 07: Q.no.3:-Print the pattern: A, AB, ABC, ABCD//
    int n;
    printf("Enter number of lines: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        for(int j = 0; j < i; j++) {
            printf("%c", 'A' + j);
        }
        printf("\n");
    }

    return 0;
}
