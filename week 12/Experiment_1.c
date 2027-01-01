#include <stdio.h>
int main()
{
    char str[50];
    int i,cnt=0;
    printf("Enter string:");
    scanf("%s",str);
    for(i=0;i!=50;i++)
    {
        if(str[i]!='\0')
        
        cnt++;
        else 
        break;
    }
    printf("Length of string=%d",cnt);
}
