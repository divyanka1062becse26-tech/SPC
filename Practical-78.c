/*Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even
numbers till N, (c) use break/continue/goto in a loop.*/
#include<stdio.h>
int main()
{
int n, i, sum = 0;
printf("Enter the value of N: ");
scanf("%d", &n);
for(i = 2; i <= n; i = i + 2)
{
sum = sum + i;
}
printf("Sum of even numbers from 1 to %d = %d", n, sum);
return 0;
}
