#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number of elements in an array :");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int *p=arr;
    int max=*p;
    p++;
    for(int i=1;i<n;i++)
    {
        if(*p>max)
        {
            max=*p;
        }
        p++;
    }
    printf("The largest element in the array is %d",max);
    return 0;
}