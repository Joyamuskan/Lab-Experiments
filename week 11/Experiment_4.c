#include <stdio.h>
int main()
{
  char str[50];
  char *ptr;
  int lower=0,upper=0,digit=0,other=0;
  printf("Enter string:");
  scanf("%s",str);
  ptr=str;
  
  while(*ptr!='\0')
  {
      if(*ptr>='a'&& *ptr<='z')
      lower++;
      else if(*ptr>='A'&& *ptr<='Z')
      upper++;
      else if(*ptr>='0' && *ptr<='9')
      digit++;
      else
      other++;
      ptr++;
  }
  printf("\n No of lower cases: %d",lower);
  printf("\n No of upper cases: %d",upper);
  printf("\n No of digits: %d",digit);
  printf("\n No of other cases: %d",other);
}
