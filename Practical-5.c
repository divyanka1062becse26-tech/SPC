//Declare variables of different types (int, float, char) and print them. Assign values to them and experiment with naming conventions and scope.
#include<stdio.h>
int globalCount = 100; 
int main()
{
int age = 18; 
float height = 5.9; 
char grade = 'A';
double pi = 3.14159265; 
int student_roll = 58; 
int totalMarks = 420; 
int _temp = 7; 
printf("Integer (int) : %d\n", age);
printf("Float (float) : %.1f\n", height);
printf("Character (char) : %c\n", grade);
printf("Double (double) : %.8f\n", pi);
printf("student_roll = %d, totalMarks = %d, _temp = %d\n", student_roll, totalMarks, _temp);
printf("Global variable globalCount = %d\n", globalCount);
{
int age = 25; 
printf("Inside block : age = %d\n", age);
}
printf("Outside block : age = %d\n", age);
return 0;
}
