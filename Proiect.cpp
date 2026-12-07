#include "Proiect.h"
#include <iostream>
#include <cstring>

Responsabil* Proiect::lista = nullptr;
int Proiect::nrResp = 0;

//durata trebuie sa fie pozitiva
int Proiect::verificareDurata(int durata)
{
    return durata > 0 ? durata : 1;
}

void Proiect::setLista(Responsabil* l, int n)
{
    lista = l;
    nrResp = n;
}

//constructor
Proiect::Proiect():acronim(nullptr),durata(1),resp(nullptr)
{
    acronim = new char[strlen("necunoscut")+1];
    strcpy(acronim,"necunoscut");
}

//constructor cu parametri
Proiect::Proiect(const char *acronim,int durata,Responsabil *resp):acronim(nullptr),durata(verificareDurata(durata)),resp(resp)
{
    if(acronim==nullptr)
        acronim="necunoscut";

    this->acronim=new char[strlen(acronim)+1];
    strcpy(this->acronim,acronim);
}

//copie profunda (doar pentru acronim; resp se copiaza ca pointer)
Proiect::Proiect(const Proiect& p):acronim(nullptr),durata(p.durata),resp(p.resp)
{
    acronim=new char[strlen(p.acronim)+1];
    strcpy(acronim,p.acronim);
}

//destructor
Proiect::~Proiect()
{
    delete[] acronim;
    // resp NU se sterge, nu este al proiectului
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
        resp=p.resp;        // doar pointerul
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

const Responsabil* Proiect::getResponsabil() const
{
    return resp;
}

void Proiect::setResponsabil(Responsabil* r)
{
    resp = r;
}

// format: acronim durata numeResponsabil (restul liniei)
std::istream& operator>> (std::istream& in, Proiect& p)
{
    char bufAcr[100], bufResp[100];
    int durataCitita;

    in >> bufAcr >> durataCitita;
    in >> std::ws;
    in.getline(bufResp, 100);

    delete[] p.acronim;
    p.acronim = new char[strlen(bufAcr) + 1];
    strcpy(p.acronim, bufAcr);
    p.durata = Proiect::verificareDurata(durataCitita);

    p.resp = nullptr;
    for (int i = 0; i < Proiect::nrResp; i++)
    {
        if (strcmp(Proiect::lista[i].getNume(), bufResp) == 0)
        {
            p.resp = &Proiect::lista[i];     // fara copie
            break;
        }
    }
    if (p.resp == nullptr)
        std::cout << "Responsabilul \"" << bufResp << "\" nu exista!\n";
    return in;
}

std::ostream& operator<<(std::ostream& out, const Proiect& p)
{
    out << p.acronim << ", " << p.durata << " ani, responsabil: ";
    if (p.resp)
        out << *p.resp;
    else
        out << "-";
    return out;
}

// cerinta 4
void afiseazaProiecteResponsabil(const Proiect* v, int n, const char* numeResp)
{
    int total = 0;
    std::cout << "Proiecte coordonate de " << numeResp << ":\n";
    for (int i = 0; i < n; i++)
    {
        const Responsabil* r = v[i].getResponsabil();
        if (r != nullptr && strcmp(r->getNume(), numeResp) == 0)
        {
            std::cout << "  " << v[i] << "\n";
            total += v[i].getDurata();
        }
    }
    std::cout << "Durata totala: " << total << " ani\n";
}

// cerinta 5
void schimbaResponsabil(Proiect& p, Responsabil& nou)
{
    p.setResponsabil(&nou);
}