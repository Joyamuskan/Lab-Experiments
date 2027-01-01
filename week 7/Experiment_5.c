#include <stdio.h>

int max(int a,int b,int c)
{ if(a>b&&a>c)
 return a;
 else if(b>c)
 return b;
 else
 return c;}
int min(int a,int b,int c)
{if(a<b&&a<c)
 return a;
 else if(b<c)
 return b;
 else
 return c;}
int main()
{
  int a,b,c;
  printf("\n enter three numbers:");
  scanf("%d%d%d",&a,&b,&c);
  
  printf("\n maximum of 3 numbers:%d",max(a,b,c));
  printf("\n minimum of 3 numbers:%d",min(a,b,c));
  
  return 0;
}
