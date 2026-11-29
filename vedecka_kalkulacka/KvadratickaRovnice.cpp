#include "Header1.h"
#include <stdio.h>
#include <math.h>

void kvadratickaRovnice()
{
    double a;
    double b;
    double c;
    char znak = 0;
    double diskriminant;
    char historie[500];
   
    do
    {
        printf("q - zpet\n");
        printf("a = ");
        if (scanf_s("%lf", &a) != 1)
        {

            scanf_s(" %c", &znak, 1);
            while (getchar() != '\n');

            if (znak == 'q')
            break;


            printf("\nneplatny vstup\n");
            
            continue;
        }


        printf("b = ");
        if (scanf_s("%lf", &b) != 1)
        {
            printf("\nneplatny vstup\n");
            while (getchar() != '\n');
            continue;
        }

        printf("c = ");
        if (scanf_s("%lf", &c) != 1)
        {
            printf("\nneplatny vstup\n");
            while (getchar() != '\n');
            continue;
        }

       

        if (a == 0)
        {
            printf("\na nesmi byt 0, nejde o kvadratickou rovnici.\n");
            continue;
        }

        diskriminant = b * b - 4 * a * c;

        if (diskriminant < 0)
        {
            printf("\nRovnice nema realne reseni.\n");
            continue;
        }

        double x1 =
            (-b + sqrt(diskriminant))
            / (2 * a);

        double x2 =
            (-b - sqrt(diskriminant))
            / (2 * a);

        printf("x1 = %lf\n", x1);
        printf("x2 = %lf\n", x2);

        sprintf_s(historie, "Kvadraticka rovnice: a=%.2lf, b=%.2lf, c=%.2lf | x1=%.2lf, x2=%.2lf", a, b, c, x1, x2);

        ulozHistorii(historie);
        ulozDoPameti(x1);
        ulozDoPameti(x2);

    } while (1);

        


       

      

   
   
}
