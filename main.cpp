#include <iostream>
#include<cstring>
#include "Responsabil.h"
#include "Proiect.h"

using namespace std;

void afiseazaInformatii(const char* proiect, const Proiect& p)
{
    cout<<proiect<<": acronim="<<p.getAcronim()<<", durata="<<p.getDurata()<<", nume responsabil="<<p.getResponsabil().getNume()<<", vechime="<<p.getResponsabil().getVechime()<<"\n";
}

int main()
{
    ///CERINTA 2 -- creare
    //a)constructor cu parametri
    Responsabil r1("Maria Boros",4);
    Responsabil r2("Maria Eliza",3);
    Responsabil r3("Alex Dorobantu",5);
    Responsabil r4("Marian Roman",7);

    Proiect p1("TOP",2,"Maria Boros",4);
    Proiect p2("TOP",2,"Maria Eliza",3);
    Proiect p4("POC",1,"Alex Dorobantu",5);
    Proiect p6("PCLP",2,"Maria Boros",4);

    //b)constructor de copiere
    Proiect p3(p1);

    //c)operator=
    Proiect p5("POO",5,"Roman Marian",7);
    p5=p1;

    afiseazaInformatii("p1",p1);
    afiseazaInformatii("p2",p2);
    afiseazaInformatii("p3",p3);
    afiseazaInformatii("p4",p4);
    afiseazaInformatii("p5",p5);
    afiseazaInformatii("p6",p6);

}