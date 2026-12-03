/*
Equal or not? bookmark_border
Write a program to check whether two number are equal or not.

Input

Each test case contains 2 numbers, separated by a space.
Output

Print "Equal" if numbers are equal and "Not Equal" otherwise.
Sample Input 1

10 20
Sample Output 1

Not Equal
Sample Input 2

10 10
Sample Output 2

Equal 
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n1,n2;
    scanf("%d %d",&n1,&n2);
    if(n1==n2)
        printf("Equal");
    else
        printf("Not Equal");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
