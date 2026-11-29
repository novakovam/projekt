#include "Header1.h"
#include <stdio.h>
#include <math.h>

Komplex komplexScitani(Komplex x, Komplex y)
{
    Komplex v;
    v.re = x.re + y.re;
    v.im = x.im + y.im;
    return v;
}

Komplex komplexOdcitani(Komplex x, Komplex y)
{
    Komplex v;
    v.re = x.re - y.re;
    v.im = x.im - y.im;
    return v;
}

Komplex komplexNasobeni(Komplex x, Komplex y)
{
    Komplex v;
    v.re = x.re * y.re - x.im * y.im;
    v.im = x.re * y.im + x.im * y.re;
    return v;
}

Komplex komplexDeleni(Komplex x, Komplex y)
{
    Komplex v;
    double jmenovatel = y.re * y.re + y.im * y.im;
    v.re = (x.re * y.re + x.im * y.im) / jmenovatel;
    v.im = (x.im * y.re - x.re * y.im) / jmenovatel;
    return v;
}

Gonio naGonio(Komplex x)
{
    Gonio g;
    g.r = sqrt(x.re * x.re + x.im * x.im);
    g.uhel = atan2(x.im, x.re) * 180.0 / PI;
    if (g.uhel < 0)
        g.uhel += 360;
    return g;
}

Komplex naAlgebraicky(Gonio g)
{
    Komplex v;
    v.re = g.r * cos(g.uhel * PI / 180.0);
    v.im = g.r * sin(g.uhel * PI / 180.0);
    return v;
}

void komplexniCisla()
{
    int volba;
    Komplex x, y, vysledek;
    Gonio g;
    char historie[200];

    do
    {

        printf("\n--- KOMPLEXNI CISLA ---\n");
        printf("1 - Scitani\n");
        printf("2 - Odcitani\n");
        printf("3 - Nasobeni\n");
        printf("4 - Deleni\n");
        printf("5 - Algebraicky -> goniometricky tvar\n");
        printf("6 - Goniometricky -> algebraicky tvar\n");
        printf("0 - zpet\n");
        printf("Volba: ");

        if (scanf_s("%d", &volba) != 1)
        {
            printf("\nZadej cislo, ne text!\n");
            while (getchar() != '\n');
            volba = -1;

            continue;
        }

        system("cls");

        if (volba == 0)
        {
            break;
        }

        if (volba >= 1 && volba <= 4)

        {
           
            printf("Prvni cislo (re im): ");
         
            if (scanf_s("%lf %lf", &x.re, &x.im) != 2)
            {
                printf("\nneplatny vstup\n");
                while (getchar() != '\n');
                continue;

            }
            

            printf("Druhe cislo (re im): ");
       
            if (scanf_s("%lf %lf", &y.re, &y.im) != 2)
            {
                printf("\nneplatny vstup\n");
                while (getchar() != '\n');
                continue;

            }

            switch (volba)
            {
            case 1: vysledek = komplexScitani(x, y); break;
            case 2: vysledek = komplexOdcitani(x, y); break;
            case 3: vysledek = komplexNasobeni(x, y); break;
            default:
                if (y.re == 0 && y.im == 0)
                {
                    printf("\nNelze delit nulou!\n");

                    continue;
                }
                vysledek = komplexDeleni(x, y);

                break;
            }

            printf("Vysledek: %.2lf %+.2lfi\n", vysledek.re, vysledek.im);
            snprintf(historie, sizeof(historie),"Komplexni cisla: %.2lf %+.2lfi", vysledek.re, vysledek.im);

            ulozDoPameti(vysledek.re);
            ulozDoPameti(vysledek.im);
        }
        else if (volba == 5)
        {
            printf("Zadej re a im: ");
        

            if (scanf_s("%lf %lf", &x.re, &x.im) != 2)
            {
                printf("\nneplatny vstup\n");
                while (getchar() != '\n');
                continue;

            }

            if (x.re == 0 && x.im == 0)
            {
                printf("\nNulove cislo nema urceny uhel.\n");
                continue;
            }

            g = naGonio(x);

            printf("Goniometricky tvar: %.2lf (cos %.2lf + i sin %.2lf)\n",g.r, g.uhel, g.uhel);
            snprintf(historie, sizeof(historie),"Gonio tvar: r=%.2lf, uhel=%.2lf", g.r, g.uhel);

            ulozDoPameti(g.r);
            ulozDoPameti(g.uhel);
        }
        else if (volba == 6)
        {
            printf("\nZadej modul a uhel ve stupnich: ");
          

            if (scanf_s("%lf %lf", &g.r, &g.uhel) != 2)
            {
                printf("\nneplatny vstup\n");
                while (getchar() != '\n');
                continue;

            }

            if (g.r < 0)
            {
                printf("\nModul musi byt nezaporny!\n");
                continue;
            }

            vysledek = naAlgebraicky(g);

            printf("Algebraicky tvar: %.2lf %+.2lfi\n", vysledek.re, vysledek.im);
            snprintf(historie, sizeof(historie), "Algebraicky tvar: %.2lf %+.2lfi", vysledek.re, vysledek.im);

            ulozDoPameti(vysledek.re);
            ulozDoPameti(vysledek.im);
        }
        else
        {
            printf("\nNeplatna volba!\n");

            continue;
        }

        ulozHistorii(historie);

    } while (1);

}
