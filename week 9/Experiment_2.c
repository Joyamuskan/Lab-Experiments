#include <stdio.h>
int main()
{
    int a[50],n,target,found=0;
    printf("Enter size of array:");
    scanf("%d",&n);
    printf("Enter array elements:");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("\n Enter target element:");
    scanf("%d",&target);
    for(int i=0;i<n;i++)
    {
        if(a[i]==target)
        {
         found=1;
        printf("\n Searching element %d found at index %d:",target,i);
        return 0;
        }
    }
    if(found==0)
    printf("\n searching element not found");
}
