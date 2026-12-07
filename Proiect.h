#ifndef PROIECT_H
#define PROIECT_H

#include "Responsabil.h"
#include <iostream>
#include <cstring>

class Proiect
{
    private:
    char *acronim;
    int durata;
    Responsabil *resp;          // NU este detinut de Proiect

    static Responsabil* lista;  // responsabilii existenti (folositi la citire)
    static int nrResp;

    static int verificareDurata(int durata);

    public:
    //constructor
    Proiect();
    //constructor cu parametri
    Proiect(const char *acronim, int durata, Responsabil *resp);
    //copie profunda
    Proiect(const Proiect& p);
    //destructor
    ~Proiect();

    //operator=
    Proiect& operator=(const Proiect& p);

    const char* getAcronim() const;

    int getDurata() const;

    const Responsabil* getResponsabil() const;

    void setResponsabil(Responsabil* r);

    static void setLista(Responsabil* l, int n);

    friend std::istream& operator>>(std::istream& in, Proiect& p);
    friend std::ostream& operator<<(std::ostream& out, const Proiect& p);
};

// functii externe claselor
void afiseazaProiecteResponsabil(const Proiect* v, int n, const char* numeResp);
void schimbaResponsabil(Proiect& p, Responsabil& nou);

#endif