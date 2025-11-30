#include <stdio.h>
#include <math.h> 
int main() {
 float num = 15.58971;
 int integralPart;
 float fractionalPart;
 integralPart = (int)num; 
 fractionalPart = num - integralPart; 
 printf("Number = %.5f\n", num);
 printf("Integral Part = %d\n", integralPart);
 printf("Fractional Part = %.5f\n", fractionalPart);
 return 0;
}
