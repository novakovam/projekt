#include "Header1.h"
#include <stdio.h>


double faktorial(int n)
{
    double vysledek = 1;

    for (int i = 1; i <= n; i++)

        vysledek *= i;

    return vysledek;
}

void faktorialMenu()
{
    int n;
    char znak = 0;

    double vysledek;
    char historie[500];
    do
    {
        printf("zpet - q\n");
        printf("Zadej n: ");
        

        if (scanf_s("%d", &n) != 1)
        {
            scanf_s(" %c", &znak, 1);
            while (getchar() != '\n');

            if (znak == 'q')
                break;

            printf("\nZadej cislo!\n");
            continue;
        }

        if (n < 0 || n > 170)
        {
            printf("\nn musi byt v rozsahu 0 az 170.\n");
            continue;
        }
      
        vysledek = faktorial(n);

        if (n <= 22)
        {
            printf("%d! = %.0f\n", n, vysledek);
            sprintf_s(historie, "%d! = %.0f", n, vysledek);
        }
        else
        {
            printf("%d! = %e\n", n, vysledek);
            sprintf_s(historie, "%d! = %e", n, vysledek);

        }

        ulozHistorii(historie);
        ulozDoPameti(vysledek);



    } while (1);
    
}
