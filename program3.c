#include <stdio.h>
int main()
{
 int a, b, temp;
 // assignment statements
 a = 5;
 b = 10;
 printf("Before swapping: a = %d, b = %d\n", a, b);
 // processing (interchanging values using temp variable)
 temp = a;
 a = b;
 b = temp;
 printf("After swapping: a = %d, b = %d\n", a, b);
 return 0;
}