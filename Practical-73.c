/*Write the following programs using switch case statement:
 To check that an input alphabet is vowel or consonant
 To check whether a number is positive, negative or zero*/
#include<stdio.h>
int main()
{
int num;
scanf("%d", &num);
switch(num > 0)
{
case 1:
printf("Positive Number");
break;
case 0:
switch(num < 0)
{
case 1:
printf("Negative Number");
break;
case 0:
printf("Zero");
break;
}
}
return 0;
}
