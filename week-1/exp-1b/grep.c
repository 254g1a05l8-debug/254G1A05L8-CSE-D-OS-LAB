
#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp;
    char filename[100], word[100];
    char line[500];

    printf("Enter file name: ");
    scanf("%99s", filename);

    printf("Enter word to search: ");
    scanf("%99s", word);

    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("File not found\n");
        return 1;
    }

    while (fgets(line, sizeof(line), fp) != NULL)
    {
        if (strstr(line, word) != NULL)
            printf("%s", line);
    }

    fclose(fp);

    return 0;
}


