/*Write a program to swap two variables using the concept of call by value and
call by reference.*/
/*USING CALL BY REFERENCE*/
#include<stdio.h>
void swap(int *a, int *b)
{
int temp;
temp = *a;
*a = *b;
*b = temp;
}
int main()
{
int a, b;
printf("Enter two numbers: ");
scanf("%d %d", &a, &b);
swap(&a, &b);
printf("After swapping:\n");
printf("a = %d\n", a);
printf("b = %d", b);
return 0;
}
