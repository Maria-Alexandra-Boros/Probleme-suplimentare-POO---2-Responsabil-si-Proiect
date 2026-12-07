#include "Responsabil.h"
#include <cstring>

//vechimea responsabilului trebuie sa fie pozitiva
int Responsabil::verificareVechime(int vechime)
{
    return vechime > 0 ? vechime : 1;
}

//constructor fara parametri
Responsabil::Responsabil(): nume(nullptr),vechime(1)
{
    nume = new char[strlen("necunoscut") + 1];
    strcpy(nume, "necunoscut");
}

//constructor cu parametri
Responsabil::Responsabil(const char* nume, int vechime):nume(nullptr),vechime(verificareVechime(vechime))
{
    if (nume == nullptr)
        nume = "necunoscut";
    this->nume = new char[strlen(nume) + 1];
    strcpy(this->nume, nume);
}

//copie profunda
Responsabil::Responsabil(const Responsabil& r): nume(nullptr),vechime(r.vechime)
{
    nume= new char[strlen(r.nume)+1];
    strcpy(nume,r.nume);
}

//destructor
Responsabil::~Responsabil()
{
    delete [] nume;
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

// format: numele pe o linie, apoi vechimea
std::istream& operator>>(std::istream& in, Responsabil& r)
{
    char buf[100];
    int v;
    in >> std::ws;
    in.getline(buf, 100);
    in >> v;

    delete[] r.nume;
    r.nume = new char[strlen(buf) + 1];
    strcpy(r.nume, buf);
    r.vechime = Responsabil::verificareVechime(v);
    return in;
}

std::ostream& operator<<(std::ostream& out, const Responsabil& r)
{
    out << r.nume << " (" << r.vechime << " ani)";
    return out;
}