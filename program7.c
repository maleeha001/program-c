#include <stdio.h>
int main() {
 int rollNo;
 int pf, ic, cg; 
 int total;
 float average;
 printf("Enter Roll No: ");
 scanf("%d", &rollNo);
 printf("Enter marks in Programming Fundamentals: ");
 scanf("%d", &pf);
 printf("Enter marks in Introduction to Computing: ");
 scanf("%d", &ic);
 printf("Enter marks in Computer Graphics: ");
 scanf("%d", &cg);
 total = pf + ic + cg;
 average = total / 3.0; 
 printf("\nRoll No: %d\n", rollNo);
 printf("Programming Fundamentals: %d\n", pf);
 printf("Introduction to Computing: %d\n", ic);
 printf("Computer Graphics: %d\n", cg);
 printf("Total Marks = %d\n", total);
 printf("Average Marks = %.2f\n", average);
 return 0;
}