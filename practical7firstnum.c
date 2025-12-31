#include <stdio.h>

int main() {  
    printf(" ADITI KUMARI\n"); 
printf(" ERP=RU-2025-10072\n");
       //PRACTICAL 07: Q.no.1:- Diamond of length 2n-1//
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    // Upper half of diamond
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n - i; j++)
            printf(" ");
        for(int j = 1; j <= 2*i - 1; j++)
            printf("*");
        printf("\n");
    }

    // Lower half of diamond
    for(int i = n-1; i >= 1; i--) {
        for(int j = 1; j <= n - i; j++)
            printf(" ");
        for(int j = 1; j <= 2*i - 1; j++)
            printf("*");
        printf("\n");
    }

    return 0;
}
