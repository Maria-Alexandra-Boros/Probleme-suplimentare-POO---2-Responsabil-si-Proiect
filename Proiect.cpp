#include "Proiect.h"
#include <iostream>
#include <cstring>

//constructor
Proiect::Proiect():acronim(nullptr),durata(durata),resp(new Responsabil(nullptr,0))
{
    acronim = new char[strlen(nullptr)+1];
    strcpy(acronim,nullptr);
}

//constructor cu parametri
Proiect::Proiect(const char *acronim,int durata,const char *nume,int vechime):acronim(nullptr),durata(durata),resp(new Responsabil(nume,vechime))
{
    this->durata=durata;
    if(acronim==nullptr)
        acronim="";

    this->acronim=new char[strlen(acronim)+1];
    strcpy(this->acronim,acronim);
}

//copie profunda
Proiect::Proiect(const Proiect& p):acronim(p.acronim),durata(p.durata),resp(new Responsabil(*p.resp))
{
    acronim=new char[strlen(p.acronim)+1];
    strcpy(acronim,p.acronim);
}

//destructor
Proiect::~Proiect()
{
    delete[] acronim;
}

//durata trebuie sa fie pozitiva
int verificareDurata(int durata)
{
    if(durata<0)
        durata=0;
    return durata;
}

//operator=
Proiect& Proiect::operator=(const Proiect& p)
{
    if(this!=&p)
       { 
        char* nou = new char[strlen(p.acronim)+1];
        strcpy(nou,p.acronim);
        delete[] acronim;
        acronim=nou;

        durata=p.durata;
        *resp=*p.resp;
      }
      return *this;
}

const char* Proiect::getAcronim() const{
    return acronim;
}

int Proiect::getDurata() const
{
    return durata;
}

const Responsabil& Proiect::getResponsabil() const
{
    return *resp;
}