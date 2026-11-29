#include "Header1.h"
#include <stdio.h>
#include <math.h>

void logaritmy()
{
    int volba;
    double x;
    double vysledek;
    char historie[200];

    do
    {

        printf("0 - zpet\n");
        printf("1 - Prirozeny logaritmus (ln)\n");
        printf("2 - Dekadicky logaritmus (log10)\n");
        printf("3 - Vlastni logaritmus \n");
        printf("Vyber: ");

        if (scanf("%d", &volba) != 1)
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

        printf("Zadej cislo: ");
        if (scanf_s("%lf", &x) != 1)
        {
            printf("\nneplatny vstup\n");
            while (getchar() != '\n');
            continue;

        }
        

        if (x <= 0)
        {
            printf("\nCislo musi byt > 0\n");
            continue;
        }

        if (volba == 1)
        {
            vysledek = log(x);
            printf("ln = %lf\n", vysledek);
            sprintf_s(historie, "ln(%lf) = %lf", x, vysledek);
        }
        else if (volba == 2)
        {
            vysledek = log10(x);
            printf("log10 = %lf\n", vysledek);
            sprintf_s(historie, "log10(%lf) = %lf", x, vysledek);
        }
        else if (volba == 3)
        {
            double zaklad;

            printf("Zaklad logaritmu: ");
            
            if (scanf_s("%lf", &zaklad) != 1)
            {
                printf("\nneplatny vstup\n");
                while (getchar() != '\n');
                continue;
            }


            if (zaklad <= 0 || zaklad == 1)
            {
                printf("\nNeplatny zaklad logaritmu!\n");
                continue;
            }

            vysledek = log(x) / log(zaklad);

            printf("log %.2lf z %.2lf = %lf\n", zaklad, x, vysledek);

            sprintf_s(historie, "log%.2lf(%.2lf) = %lf", zaklad, x, vysledek);
        }
        else
        {
            printf("\nNeplatna volba!\n");
            continue;
        }

        ulozHistorii(historie);
        ulozDoPameti(vysledek);

    } while (1);
   
}
