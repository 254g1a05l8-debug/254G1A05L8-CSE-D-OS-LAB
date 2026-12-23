
#include <stdio.h>

int main()
{
    FILE *src, *dest;
    int ch;
    char source[100], target[100];

    printf("Enter source file name: ");
    scanf("%99s", source);

    printf("Enter destination file name: ");
    scanf("%99s", target);

    src = fopen(source, "r");

    if (src == NULL)
    {
        printf("Source file not found\n");
        return 1;
    }

    dest = fopen(target, "w");

    if (dest == NULL)
    {
        printf("Cannot create destination file\n");
        fclose(src);
        return 1;
    }

    while ((ch = fgetc(src)) != EOF)
        fputc(ch, dest);

    printf("File copied successfully\n");

    fclose(src);
    fclose(dest);

    return 0;
}
