
#include "Header1.h"
#include <stdio.h>
#include <math.h>


void mocnina()
{
    int volba;
    double a, b;
    double vysledek;
    char historie[500];

    
  
    do
    {

        printf("1 - Mocnina (a^b)\n");
        printf("2 - Exponencialni funkce (e^x)\n");
        printf("0 - zpet\n");
        printf("Volba: ");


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

        if (volba == 1)
        {
            printf("Zaklad: ");
   
            if (scanf_s("%lf", &a) != 1)
            {
                printf("\nneplatny vstup\n");
                while (getchar() != '\n');
                continue;
            }


            printf("Exponent: ");
            if (scanf_s("%lf", &b) != 1)
            {
                printf("\nneplatny vstup\n");
                while (getchar() != '\n');
                continue;
            }


            vysledek = pow(a, b);

            printf("Vysledek = %lf\n", vysledek);


            sprintf_s(historie,
                "pow(%.2lf, %.2lf) = %.6lf", a, b, vysledek);
        }
        else if (volba == 2)
        {
            printf("Zadej exponent x: ");
            if (scanf_s("%lf", &a) != 1)
            {
                printf("\nneplatny vstup\n");
                while (getchar() != '\n');
                continue;
            }


            vysledek = exp(a);

            printf("e^%.2lf = %.6lf\n", a, vysledek);

            sprintf_s(historie, "e^%.2lf = %.6lf", a, vysledek);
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


 