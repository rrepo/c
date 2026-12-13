#include <stdio.h>

int main()
{
    FILE *pFile = fopen("output.txt", "w");

    char text[] = "BOOTY\n";

    if (pFile == NULL)
    {
        printf("error opening file\n");
        return 1;
    }

    fprintf(pFile, "%s", text);

    printf("file was written\n");

    fclose(pFile);

    return 0;
}