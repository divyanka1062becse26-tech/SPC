/* Character is Upper case or Lower case bookmark_border
Write a program to input a character from user and check whether the given character is in lower case or UPPER case.

Input Format

Each test case contains 1 character.
Output Format

Print lower or UPPER as per input.
Sample Input

a
Sample Output

lower*/
#include <stdio.h>
int main()
{
    char c;
    scanf("%c",&c);
    if(c>=65 && c<=91)
        printf("UPPER");
    if(c>=97 && c<=123)
        printf("lower");
    return 0;
}
