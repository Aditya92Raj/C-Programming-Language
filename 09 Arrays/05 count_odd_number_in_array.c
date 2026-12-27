//Write a C program to take 5 numbers from the user and find the total odd in array.
#include<stdio.h>
int main()
{
    int a[5],s=0;
    printf("Enter your 5 numbers:");
    for(int i=0;i<5;i++)
        {
            scanf("%d",&a[i]);
            if(a[i]%2!=0)
            {
                s++;
            }
        }
    printf("Total odd=%d",s);
    return 0;
}
