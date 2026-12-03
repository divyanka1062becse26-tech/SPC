/* Character is alphabet or not bookmark_border
Write a program to input a character from user and check whether the given character is alphabet or not.

Input Format

Each test case contains 1 character.
Output Format

Print yes or no as per input.
Sample Input

a
Sample Output

yes
*/
#include <stdio.h>
int main()
{
    char c;
    scanf("%c",&c);
    if((c>=65 && c<=91) || (c>=97 && c<=123))
        printf("yes");
    else
        printf("no");
    return 0;
}
