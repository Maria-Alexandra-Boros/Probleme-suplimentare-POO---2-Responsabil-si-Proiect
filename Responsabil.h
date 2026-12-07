#ifndef RESPONSABIL_H
#define RESPONSABIL_H

#include <iostream>
#include <cstring>

class Responsabil
{
    private:
    char *nume;
    int vechime;

    public:
    //constructor fara parametri
    Responsabil();
    //constructor cu parametri
    Responsabil(const char *nume,int vechime);
    //copie profunda
    Responsabil(const Responsabil& r);
    //destructor
    ~Responsabil();

    int verificareVechime(int vechime);

    Responsabil& operator=(const Responsabil& r);

    const char* getNume() const;

    int getVechime() const;
};

#endif