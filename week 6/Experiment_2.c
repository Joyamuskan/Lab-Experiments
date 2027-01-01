
#include <stdio.h>

int main()
{
    int i,n,count=0;
    printf("enter number:");
    scanf("%d",&n);
    if(n==0||n==1){
    printf("%d is neither prime nor composite",n);
    return 0;
}
    for(i=1;i<=n;i++)
    {
    if(n%i==0)
        count++;
    }
    if(count==2)
    printf("%d is a prime number",n);
    else
    printf("%d is not a prime number",n);
    return 0;
}
