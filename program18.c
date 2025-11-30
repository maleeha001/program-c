#include <stdio.h>
int main() {
 float vi, t, a, s;
 vi = 10; 
 t = 5; 
 a = 2; 
 s = (vi * t) + (0.5 * a * t * t);
 printf("Initial velocity (vi) = %.2f\n", vi);
printf("Time (t) = %.2f\n", t);
 printf("Acceleration (a) = %.2f\n", a);
 printf("Displacement (s) = %.2f\n", s);
 return 0;
}