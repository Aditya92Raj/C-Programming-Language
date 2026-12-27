//Write a C program to take 5 numbers from the user and find the average of their numbers using array.
#include<stdio.h>
int main()
{
    int a[5],s=0,k=0;
    printf("Enter your 5 numbers:");
    for(int i=0;i<5;i++)
        {
            scanf("%d",&a[i]);
            k++;
        }
    for(int i=0;i<5;i++)
        {
            s+=a[i];
        }
    printf("Average of array element=%d",s/k);
    return 0;
}
