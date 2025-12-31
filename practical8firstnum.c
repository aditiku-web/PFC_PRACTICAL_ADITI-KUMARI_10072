#include <stdio.h>
//PRACTICAL 08:Q no.1:- Function to calculate sum of digits//
int sumOfDigits(int n) {
    printf(" ADITI KUMARI\n"); 
printf(" ERP=RU-2025-10072\n");
    int sum = 0;
    while(n != 0) {
        sum += n % 10;  
        n /= 10;        
    }
    return sum;
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    int result = sumOfDigits(n);
    printf("Sum of digits of %d = %d\n", n, result);

    return 0;
}
