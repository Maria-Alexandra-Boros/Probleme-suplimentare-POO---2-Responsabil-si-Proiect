#ifndef PROIECT_H
#define PROIECT_h

#include "Responsabil.h"
#include <iostream>
#include <cstring>

class Proiect
{
    private:
    char *acronim;
    int durata;
    Responsabil *resp;

    public:
    //constructor
    Proiect();
    //constructor cu parametri
    Proiect(const char *acronim, int durata,const char *nume,int vechime);
    //copie profunda
    Proiect(const Proiect& p);
    //destructor
    ~Proiect();

    int verificareDurata(int durata);

    //operator=
    Proiect& operator=(const Proiect& p);

    const char* getAcronim() const;

    int getDurata() const;

    const Responsabil& getResponsabil() const;
};

#endif