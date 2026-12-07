#ifndef RESPONSABIL_H
#define RESPONSABIL_H

#include <iostream>
#include <cstring>

class Responsabil
{
    private:
    char *nume;
    int vechime;

    static int verificareVechime(int vechime);

    public:
    //constructor fara parametri
    Responsabil();
    //constructor cu parametri
    Responsabil(const char *nume,int vechime);
    //copie profunda
    Responsabil(const Responsabil& r);
    //destructor
    ~Responsabil();

    Responsabil& operator=(const Responsabil& r);

    const char* getNume() const;

    int getVechime() const;

    friend std::istream& operator>>(std::istream& in, Responsabil& r);
    friend std::ostream& operator<<(std::ostream& out, const Responsabil& r);
};

#endif