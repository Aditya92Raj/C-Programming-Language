//Write a C program to take 5 numbers from the user and count the total even in array.
#include<stdio.h>
int main()
{
    int a[5],s=0;
    printf("Enter your 5 numbers:");
    for(int i=0;i<5;i++)
        {
            scanf("%d",&a[i]);
            if(a[i]%2==0)
            {
                s++;
            }
        }
    printf("Total even=%d",s);
    return 0;
}
