#pragma once
#include <stdlib.h>
#define PI 3.14159265358979323846



void ulozHistorii(const char* text);
void zobrazHistorii();

 

void ulozDoPameti(double hodnota);
void vypisPameti();

double faktorial(int n);

double zakladniOperace();
void goniometrie();
void logaritmy();
void mocnina();
void faktorialMenu();
void prevodUhlu();
void prevodTeplot();
void kvadratickaRovnice();
void komplexniCisla();

typedef struct {
    double re;
    double im;
} Komplex;

typedef struct {
    double r;     
    double uhel;  
} Gonio;

Komplex komplexScitani(Komplex x, Komplex y);
Komplex komplexOdcitani(Komplex x, Komplex y);
Komplex komplexNasobeni(Komplex x, Komplex y);
Komplex komplexDeleni(Komplex x, Komplex y);
Gonio   naGonio(Komplex x);
Komplex naAlgebraicky(Gonio g);

