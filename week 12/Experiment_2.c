#include <stdio.h>
#include <string.h>
int main()
{
    char str1[50],str2[50];
    printf("Enter a string:");
    scanf("%[^\n]",&str1);
    
     strcpy(str2,str1);
     
    printf("Original string:%s",str1);
    printf("\nCopied string:%s",str2);
    
}
