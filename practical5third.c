#include <stdio.h>
int main() {
printf(" ADITI KUMARI\n");
 printf(" ERP=RU-2025-10072\n"); 
 int num;
printf("Enter an integer: ");
 scanf("%d", &num);
// Using the ternary operator to check odd/even
const char* result = (num % 2 == 0)? "Even" : "Odd";
 printf("%d is %s\n", num, result);
return 0;
}
