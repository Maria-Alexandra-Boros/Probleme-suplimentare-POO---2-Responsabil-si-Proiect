#include "Responsabil.h"
#include <cstring>
#include <cstdio>

//constructor
Responsabil::Responsabil(): nume(nullptr),vechime(vechime)
{
    nume = new char[strlen("necunoscut") + 1];
    strcpy(nume, "necunoscut");
}

//constructor cu parametri
Responsabil::Responsabil(const char* nume, int vechime):vechime(vechime)
{
    if (nume == nullptr)
        nume = "";
        this->nume = new char[strlen(nume) + 1];
    strcpy(this->nume, nume);
}

//copie profunda
Responsabil::Responsabil(const Responsabil& r): vechime(r.vechime)
{
    nume= new char[strlen(r.nume)+1];
    strcpy(nume,r.nume);
}

//destructor
Responsabil::~Responsabil()
{
    delete [] nume;
}

//vechimea responsabilului trebuie sa fie pozitiva

int Responsabil::verificareVechime(int vechime)
{
    if(vechime<0)
        vechime=0;
    return vechime;
}

Responsabil& Responsabil::operator=(const Responsabil& r)
{
    if(this != &r)
    {
        char* nou = new char[strlen(r.nume)+1];
        strcpy(nou,r.nume);
        delete[] nume;
        nume=nou;

        vechime=r.vechime;
    }
    return *this;
}

const char* Responsabil::getNume() const
{
    return nume;
}

int Responsabil::getVechime() const
{
    return vechime;
}