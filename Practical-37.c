/*
Sort an Array Using Bubble Sort bookmark_border
Write a C program that reads N integers into an array and sorts them in ascending order using the Bubble Sort algorithm.

In Bubble Sort, you go through the array again and again. Each time, you compare neighbouring elements and swap them if they are in the wrong order. After each full pass, the largest unsorted element moves to its correct position at the end. You can stop early if a pass makes no swaps.

Input Format

The first line contains an integer N, the number of elements.
The second line contains N space-separated integers.
Output Format

Print the sorted array in ascending order on a single line, with elements separated by a single space.
Constraints

1 ≤ N ≤ 1000
−1000 ≤ each element ≤ 1000
Sample Input



5
64 34 25 12 22
Sample Output



12 22 25 34 64
Explanation

Pass 1 → 34 25 12 22 64
Pass 2 → 25 12 22 34 64
Pass 3 → 12 22 25 34 64
Pass 4 → no swaps, so the array is sorted.
  */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d\n",&n);
    int a[n];
    for(int r=0;r<n;r++)
    {
        scanf("%d",&a[r]);
    }
    for(int r=0;r<n;r++)
    {
        for(int c=0;c<n-1-r;c++)
        {
            if(a[c]>a[c+1])
            {
                int temp=a[c];
                a[c]=a[c+1];
                a[c+1]=temp;
            }
        }
    }
   for(int i=0;i<n;i++)
   {
       printf("%d ",a[i]);
   }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
