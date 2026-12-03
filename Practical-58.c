/* Given month number print days in month bookmark_border
Write a program to input month number(1-12) and print the number of days in that month.

Note: Ignore leap year logic.

Input Format

Each test case contains an integer denoting month.
Output Format

Print number of days for given month.
Sample Input

3
Sample Output

31
*/
#include <stdio.h>
int main()
{
    int month;
    scanf("%d",&month);
    switch(month)
    {
        case 1:
                printf("31");
            break;
        case 2:
                printf("28");break;
            case 3:
                printf("31");break;
            case 4:
                printf("30");break;
            case 5:
                printf("31");break;
        case 6:
                printf("30");break;
            case 7:
                printf("31");break;
            case 8:
                printf("31");break;
            case 9:
                printf("30");break;
        case 10:
                printf("31");break;
            case 11:
                printf("30");break;
            case 12:
                printf("31");break;
        default:
            printf("invalid");
    }
    return 0;
}
