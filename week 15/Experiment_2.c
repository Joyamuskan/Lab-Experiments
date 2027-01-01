#include <stdio.h>

int main()
{
    FILE *fp;
    char text[100];

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);

    fp = fopen("data.dat", "wb");

    fwrite(text, sizeof(char), sizeof(text), fp);
    fclose(fp);

    fp = fopen("data.dat", "rb");

    fread(text, sizeof(char), sizeof(text), fp);
    fclose(fp);

    printf("\nText read from file:\n");
    printf("%s", text);

    return 0;
}
