#include<stdio.h>
int main()
{
    int a[8], i,max,second_max;
    printf("enter 8 elements of array:");

    for(i=0;i<8; i++)
    {
        scanf("%d" ,&a[i]);
    }
    max=a[0];
    for(i=0;i<8; i++)
    { 
        if(max<a[i])
        {
            max=a[i];
        }
    }
    printf("%d\n" , max);

    second_max=a[0];
    for(i=0;i<8; i++)
    {
        if(max>a[i]&& a[i]>second_max)
        second_max=a[i];
    }

    printf("%d\n" , second_max);

}