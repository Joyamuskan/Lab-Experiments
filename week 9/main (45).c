
#include <stdio.h>

int main()
{
    int a[50],n,i;
    printf("Enter no of bits:");
    scanf("%d",&n);
    printf("Enter a binary number:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
    if(a[i]==0)
         a[i]=1;
     else
        a[i]=0;
    }
    for(i=n-1;i>=0;i--)
    {
        if(a[i]==0)
         {
            a[i]=1;
            break;
         }
        else 
          a[i]=0;
    }
    printf("2's complement:");
    for(i=0;i<n;i++)
    {
        printf("%d",a[i]);
    }
        
    
}
