
#include "Header1.h"
#include <stdio.h>
#include <ctype.h>

#define POCET_PAMETI 4

static double pamet[POCET_PAMETI] = { 0, 0, 0, 0 };

static int najdiIndex(char volba)
{
    int i = toupper((unsigned char)volba) - 'A';

    if (i < 0 || i >= POCET_PAMETI)
        return -1;   

    return i;
}


void ulozDoPameti(double hodnota)
{
    char volba;
    int i;

    printf("\nUlozit vysledek?\n");
    printf("N - Ne\n");
    for (i = 0; i < POCET_PAMETI; i++)
        printf("%c - Pamet %c\n", 'A' + i, 'A' + i);

    printf("Volba: ");
    scanf_s(" %c", &volba,1);
    while (getchar() != '\n');

    if (volba == 'N' || volba == 'n')
        return;

    i = najdiIndex(volba);
    if (i == -1)
    {
        printf("\nNeplatna volba!\n");
        return;
    }

    pamet[i] = hodnota;
}

void vypisPameti()
{
    int i;

    printf("\n");
    for (i = 0; i < POCET_PAMETI; i++)
        printf("%c = %lf\n", 'A' + i, pamet[i]);
}