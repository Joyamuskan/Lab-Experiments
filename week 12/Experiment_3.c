#include <stdio.h>
#include <string.h>

int main() {
    char str1[50],str2[50];
    printf("Enter a string:");
    scanf("%s", str1);
    printf("Enter another string:");
    scanf("%s", str2);

    strcat(str1,str2);

    printf("\nResulting string: %s\n",str1);

    return 0;
}
