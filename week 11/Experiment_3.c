#include <stdio.h>

int main()
{
    char str1[10], str2[10];
    printf("Enter a string:");
    scanf("%s", str1);
    
    char *p1 = str1;
    char *p2 = str2;
    
    while(*p1 != '\0')
    {
        *p2 = *p1;
        p1++;
        p2++;
    }
    *p2 = '\0';
    
    printf("\n Original string: %s", str1);
    printf("\n Copied string: %s", str2);
    
    return 0;
}
