#include <stdio.h>
int main()
{
    int a[50],min,max,n;
    printf("Enter array size:");
    scanf("%d",&n);
    printf("\n Enter array elements:");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    min=max=a[0];
    for(int i=1;i<n;i++)
    {
        if(a[i]<min)
        min=a[i];
        if(a[i]>max)
        max=a[i];
    }
    printf("Minimum=%d Maximum=%d",min,max);
}
