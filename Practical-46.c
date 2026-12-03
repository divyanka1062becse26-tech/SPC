/*
Reverse and Original number are equal or not? bookmark_border
Write a program to reverse a 4 digit number and compare it to the original number.

Input Format

Each test case will contain a number n where 1000<=n<=9999.
Output Format

For each input case, compare reverse and original number and print “Equal” if they are equal and “ Not Equal” otherwise.
Sample Input

1234
Sample Output

Not Equal*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,r1,r2,r3,r4,rev;
    scanf("%d",&n);
    r1=n/1000;
    r4=n%10;
    r2=n%1000;
    r2=r2/10;
    r3=r2%10;
    r2=r2/10;
    rev=r4*1000+r3*100+r2*10+r1;
    if(n==rev)
        printf("Equal");
    else
        printf("Not Equal");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
