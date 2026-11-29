#include "Header1.h"
#include <stdio.h>
#include <math.h>

void goniometrie()
{
    int volba;
    double stupne;
    double radiany;
    double vysledek;
    char historie[500];

    do
    {
        printf("0 - zpet\n");
        printf("1 - sin\n");
        printf("2 - cos\n");
        printf("3 - tan\n");
        printf("Vyber: ");


        if (scanf_s("%d", &volba) != 1)
        {
            printf("\nZadej cislo, ne text!\n");
            while (getchar() != '\n');
            volba = -1;

            continue;
        }

        if (volba == 0)
        {
            break;
        }

        printf("Uhel ve stupnich: ");
        if (scanf_s("%lf", &stupne) != 1)
        {
            printf("\nneplatny vstup!\n");
            while (getchar() != '\n');
            continue;
        }


        radiany = stupne * PI / 180.0;

        switch (volba)
        {
        case 1:

            vysledek = sin(radiany);
            printf("sin = %lf\n", vysledek);
            sprintf_s(historie, "sin(%.2lf) = %lf", stupne, vysledek);
            break;

        case 2:

            vysledek = cos(radiany);
            printf("cos = %lf\n", vysledek);
            sprintf_s(historie, "cos(%.2lf) = %lf", stupne, vysledek);
            break;

        case 3:

            vysledek = tan(radiany);
            printf("tan = %lf\n", vysledek);
            sprintf_s(historie, "tan(%.2lf) = %lf", stupne, vysledek);
            break;

        default:

            printf("\nNeplatna volba!\n");
            continue;
        }

        ulozHistorii(historie);
        ulozDoPameti(vysledek);

    } while (1);
   
}
