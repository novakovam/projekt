// vedecka_kalkulacka.cpp: Definuje vstupní bod pro aplikaci.
//

#include "vedecka_kalkulacka.h"
#include "Header1.h"
using namespace std;

int main()
{
    int volba;
 
    do
    {
        printf("\n==============================\n");
        printf("     VEDECKA KALKULACKA\n");
        printf("==============================\n");
        printf("1  - Zakladni operace\n");
        printf("2  - Goniometrie\n");
        printf("3  - Logaritmy\n");
        printf("4  - Mocnina\n");
        printf("5  - Faktorial\n");
        printf("6  - Prevod stupne/radiany\n");
        printf("7  - Prevod teplot\n");
        printf("8  - Kvadraticka rovnice\n");
        printf("9  - Komplexni cisla\n");
        printf("10 - Vypis pameti\n");
        printf("11 - Historie\n");
        printf("0  - Konec\n");

        printf("\nVolba: ");
       

        if (scanf("%d", &volba) != 1)
        {
            printf("\nZadej cislo, ne text!\n");
            while (getchar() != '\n');
            volba = -1;
            continue;
        }
        system("cls");

        switch (volba)
        {
        case 1:
            zakladniOperace();
            break;

        case 2:
            goniometrie();
            break;

        case 3:
            logaritmy();
            break;

        case 4:
            mocnina();
            break;

        case 5:
            faktorialMenu();
            break;

        case 6:
            prevodUhlu();
            break;

        case 7:
            prevodTeplot();
            break;

        case 8:
            kvadratickaRovnice();
            break;

        case 9:
            komplexniCisla();
            break;

        case 10:
            vypisPameti();
            break;

        case 11:
            zobrazHistorii();
            break;

        case 0:
            break;


        default:
            printf("\nNeplatna volba!\n");
            system("pause");
            break;
        }

    } while (volba != 0);

    return 0;

}
