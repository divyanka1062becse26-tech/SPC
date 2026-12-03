/*Experiment with auto, static, register, and extern variables.*/
#include<stdio.h>
int counter = 100; 
void autoDemo()
{
auto int a = 0; 
a++;
printf("auto variable a = %d\n", a);
}
void staticDemo()
{
static int s = 0; 
s++;
printf("static variable s = %d\n", s);
}
void externDemo()
{
extern int counter; 
counter = counter + 1;
printf("extern variable counter = %d\n", counter);
}
int main()
{
register int i; 
int total = 0;
printf("--- auto vs static (function called 3 times) ---\n");
for(i = 1; i <= 3; i++)
{
autoDemo();
staticDemo();
}
printf("\n--- extern ---\n");
externDemo();
externDemo();
printf("\n--- register ---\n");
for(i = 1; i <= 5; i++)
{
total = total + i;
}
printf("Sum of 1 to 5 using register variable i = %d", total);
return 0;
}
