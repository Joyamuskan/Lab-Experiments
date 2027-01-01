#include<stdio.h>

int main()
{
  int n,i;
  unsigned long long fact=1;
  printf("\n enter number:");
  scanf("%d",&n);
  if(n<0)
  {
      printf("\n factorial is invalid for negative numbers");
  }
  else if(n==0||n==1)
  {
      printf("\n factorial of %d is %d",n,1);
   
  }
  else
  {
      i=1;
      while(i<=n)
      {
        fact=fact*i;
        i++;
      }
    printf("\n factorial of %d is %llu",n,fact);
  }
  return 0;
}
