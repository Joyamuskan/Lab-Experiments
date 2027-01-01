#include <stdio.h>
int ncr();
int fact(int);
int n,r;
int main()
{
  printf("\n enter n value:");
  scanf("%d",&n);
  printf("\n enter r value:");
  scanf("%d",&r);
  printf("\n ncr= %d",ncr(n,r));
}

int fact(int s)
{
    int fact=1;
   for(;s>=1;--s)
   {
       fact=fact*s;
   }
   return fact;
}
  

    
