#include <stdio.h>
int main() {
 float rupees = 12000; 
 float dollarRate = 60; 
 float dollars;
 dollars = rupees / dollarRate; 
 printf("Amount in Rupees: %.2f\n", rupees);
 printf("Converted amount in Dollars: %.2f\n", dollars);
 return 0;
}