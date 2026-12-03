/*Write a Program to find the greatest among three numbers using:
 Conditional Operator
 If-Else statement
Also perform type casting between int, float and char types.*/
#include<stdio.h>
int main()
{
int a, b, c, greatest;
printf("Enter three numbers: ");
scanf("%d %d %d", &a, &b, &c);
greatest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
printf("Greatest number = %d", greatest);
return 0;
}
