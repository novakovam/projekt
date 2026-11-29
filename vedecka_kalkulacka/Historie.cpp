#include "Header1.h"
#include <stdio.h>


void ulozHistorii(const char* text)
{
    FILE* f = fopen("historie.txt", "a");

    if (f == NULL)
    {
        perror("Chyba");
        return;
    }

    fprintf(f, "%s\n", text);
    fclose(f);
}


void zobrazHistorii()
{
    FILE* f = fopen("historie.txt", "r");

    if (f == NULL)
    {
        printf("Historie je prazdna.\n");
        return;
    }

    int znak;

    while ((znak = fgetc(f)) != EOF)
    {
        putchar(znak);
    }

    fclose(f);
}