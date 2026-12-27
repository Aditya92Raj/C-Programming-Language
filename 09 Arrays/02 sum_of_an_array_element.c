//Write a C program to take 5 numbers from the user and find the sum of their numbers.
#include<stdio.h>
int main()
{
    int a[5],s=0;
    printf("Enter your 5 numbers:");
    for(int i=0;i<5;i++)
        {
            scanf("%d",&a[i]);
        }
    for(int i=0;i<5;i++)
        {
            s+=a[i];
        }
    printf("Sum of array element=%d",s);
    return 0;
}
