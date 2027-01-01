#include <stdio.h>

int main()
{
    char str1[20],str2[20],str3[20];
    int i=0,j=0;
    printf("Enter string 1:");
    scanf("%s",str1);
    printf("Enter string 2:");
    scanf("%s",str2);
    
    while(str1[i]!='\0')
    {
        str3[i]=str1[i];
        i++;
    }
    
    while(str2[j]!='\0')
    {
        str3[i]=str2[j];
        j++;
        i++;
    }
    str3[i]='\0';
    
    printf("%s",str3);
}
