#include "Header1.h"
#include <stdio.h>

double zakladniOperace()
{
    double cislo, vysledek, soucet;
    char op;
    char historie[200];

    printf("Zadej priklad (na konci napis =):\n");

    if (scanf_s("%lf", &vysledek) != 1)
    {
        printf("\nNeplatny vstup.\n");
        return 0;
    }

    soucet = 0;
    op = '+';

    while (scanf_s(" %c", &op, 1) == 1)
    {
        if (op == '=')
            break;

        if (scanf_s("%lf", &cislo) != 1)
        {
            printf("\nNeplatny vstup.\n");
            return 0;
        }

        if (op == '*')
        {
            vysledek *= cislo;
        }
        else if (op == '/')
        {
            if (cislo == 0)
            {
                printf("\nNelze delit nulou!\n");
                return 0;
            }

            vysledek /= cislo;
        }
        else if (op == '%')
        {
            if ((int)cislo == 0)
            {
                printf("\nModulo nulou neni povoleno!\n");
                return 0;
            }

            vysledek = (int)vysledek % (int)cislo;
        }
        else if (op == '+')
        {
            soucet += vysledek;
            vysledek = cislo;
        }
        else if (op == '-')
        {
            soucet += vysledek;
            vysledek = -cislo;
        }
        else
        {
            printf("\nNeznamy operator!\n");
            return 0;
        }
    }

    soucet += vysledek;

    printf("Vysledek: %.2f\n", soucet);

    sprintf_s(historie, "Zakladni vypocet = %.2f", soucet);

    ulozHistorii(historie);
    ulozDoPameti(soucet);

    return soucet;
}
