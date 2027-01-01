#include <stdio.h>
#include <string.h>

int main() 
{
    char str1[100], str2[100], temp;
    int i = 0, j = 0;

    printf("Enter a string: ");
    scanf("%s", str1);
    
    while (str1[i] != '\0')
    {
        str2[i] = str1[i];
        i++;
    }
    str2[i] = '\0';

    // Reverse using built-in function
    strrev(str1);
    printf("Reversed (using built-in): %s\n", str1);

    // Reverse without built-in function
    i = 0;
    while (str2[j] != '\0') {
        j++;
    }
    j--;

    while (i < j) {
        temp = str2[i];
        str2[i] = str2[j];
        str2[j] = temp;
        i++;
        j--;
    }
    printf("Reversed (without built-in): %s\n", str2);

    return 0;
}
