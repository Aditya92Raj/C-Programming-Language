//WAP to input 5 number from user and find largest of their number using array.
#include <stdio.h>
int main()
{
    int a[5],max;
    printf("Enter your 5 numbers;");
    for(int i=0;i<5;i++)
        {
            scanf("%d",&a[i]);
        }
    max=a[0];
    for(int i=1;i<5;i++)
    {
        if(a[i]>max)
        {
            max = a[i];
        }
    }
    printf("Largest element=%d",max);
    return 0;
}
