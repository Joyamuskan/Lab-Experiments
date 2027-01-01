#include <stdio.h>

int main()
{
   int a[50],n;
   printf("Enter array size:");
   scanf("%d",&n);
   printf("\n Enter a array elements:");
   for(int i=0;i<n;i++)
   {
   scanf("%d",&a[i]);
   }
   for(int i=n-1;i>=0;i--)
   {
       printf("%d  ",a[i]);
       
   }
}
