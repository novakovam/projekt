#include "Header1.h"
#include <stdio.h>



void prevodUhlu()
{
    int volba;
    double x;
    double vysledek;
    char historie[500];

    do
    {
        printf("1 - Stupne -> Radiany\n");
        printf("2 - Radiany -> Stupne\n");
        printf("0 - zpet\n");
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


        printf("\nZadej hodnotu: ");
        if (scanf_s("%lf", &x) != 1)
        {
            printf("\nneplatny vstup\n");
            while (getchar() != '\n');
            continue;
        }


        if (volba == 1)
        {
            vysledek = x * PI / 180.0;


            sprintf_s(historie, "%.2lf stupnu = %.6lf radianu", x, vysledek);
        }
        else if (volba == 2)
        {
            vysledek = x * 180.0 / PI;

            sprintf_s(historie, "%.6lf radianu = %.2lf stupnu", x, vysledek);
        }
        else
        {
            printf("\nNeplatna volba!\n");
            continue;
        }

        printf("Vysledek = %lf\n", vysledek);

        ulozHistorii(historie);
        ulozDoPameti(vysledek);

    } while (1);

}

void prevodTeplot()
{
    int volba;
    double t;
    double vysledek;
    char historie[200];

    do
    {
        printf("1 - C -> F\n");
        printf("2 - F -> C\n");
        printf("3 - C -> K\n");
        printf("4 - K -> C\n");
        printf("5 - F -> K\n");
        printf("6 - K -> F\n");
        printf("0 - zpet\n");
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

        printf("Teplota: ");
        if (scanf_s("%lf", &t) != 1)
        {
            printf("\nneplatny vstup\n");
            while (getchar() != '\n');
            continue;
        }


        switch (volba)
        {
        case 1:
            vysledek = (t * 9.0 / 5.0) + 32.0;
            sprintf_s(historie, "%.2lf C = %.2lf F", t, vysledek);
            break;

        case 2:
            vysledek = (t - 32.0) * 5.0 / 9.0;
            sprintf_s(historie, "%.2lf F = %.2lf C", t, vysledek);
            break;

        case 3:
            vysledek = t + 273.15;
            sprintf_s(historie, "%.2lf C = %.2lf K", t, vysledek);
            break;
            
        case 4:
            vysledek = t - 273.15;
            sprintf_s(historie, "%.2lf K = %.2lf C", t, vysledek);
            break;

        case 5:
            vysledek = (t + 459.67) * (5.0 / 9.0);
            sprintf_s(historie, "%.2lf F = %.2lf K", t, vysledek);
            break;

        case 6:
            vysledek = (t * (9.0 / 5.0)) - 459.67;
            sprintf_s(historie, "%.2lf K = %.2lf F", t, vysledek);
            break;

        default:
            printf("\nNeplatna volba!\n");
            continue;
        }

        printf("Vysledek = %lf\n", vysledek);

        ulozHistorii(historie);
        ulozDoPameti(vysledek);

    } while (1);

}
