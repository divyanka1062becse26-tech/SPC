//Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.
#include<stdio.h>
#define PI 3.14159
#define MAX_MARKS 100
#define SQUARE(x) ((x) * (x))

int main()
{
float radius = 5;
float area;

area = PI * SQUARE(radius);
printf("Value of PI = %.5f\n", PI);
printf("Maximum marks = %d\n", MAX_MARKS);
printf("Square of 7 = %d\n", SQUARE(7));
printf("Area of circle with radius %.0f = %.2f\n", radius, area);
#ifdef MAX_MARKS
printf("MAX_MARKS is defined, so this line is compiled.\n");
#endif
#ifndef MIN_MARKS
printf("MIN_MARKS is not defined.\n");
#endif
return 0;
}
