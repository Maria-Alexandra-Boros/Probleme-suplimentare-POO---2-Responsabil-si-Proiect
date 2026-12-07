#include <iostream>
#include<cstring>
#include "Responsabil.h"
#include "Proiect.h"

using namespace std;

int main()
{
    ///CERINTA 2 -- creare
    //a)constructor cu parametri
    Responsabil r1("Maria Boros",4);
    Responsabil r2("Alex Dorobantu",5);
    Responsabil r3("Marian Roman",7);

    Proiect p1("TOP",2,&r1);
    Proiect p2("PCLP",2,&r1);       // acelasi responsabil ca p1
    Proiect p4("POC",1,&r2);

    //b)constructor de copiere
    Proiect p3(p1);

    //c)operator=
    Proiect p5("POO",5,&r3);
    p5=p1;

    cout<<"p1: "<<p1<<"\n";
    cout<<"p2: "<<p2<<"\n";
    cout<<"p3: "<<p3<<"\n";
    cout<<"p4: "<<p4<<"\n";
    cout<<"p5: "<<p5<<"\n";

    ///CERINTA 5 -- schimbare responsabil
    schimbaResponsabil(p2,r3);
    cout<<"\nDupa schimbare:\n";
    cout<<"p1: "<<p1<<"\n";
    cout<<"p2: "<<p2<<"\n";
    cout<<"r1 exista in continuare: "<<r1<<"\n";

    cout<<"\n\n";

    ///CERINTA 3 -- citire de la tastatura

    int nrR, n;

    cout << "Numar responsabili: ";
    cin >> nrR;
    Responsabil* responsabili = new Responsabil[nrR];
    for (int i = 0; i < nrR; i++)
    {
        cout << "Responsabil " << i + 1 << " (nume pe o linie, apoi vechime):\n";
        cin >> responsabili[i];
    }
    Proiect::setLista(responsabili, nrR);

    cout << "Numar proiecte: ";
    cin >> n;

    Proiect* v = new Proiect[n];

    cout << "Introdu " << n << " proiecte, cate unul pe linie: acronim durata numeResponsabil\n";

    for (int i = 0; i < n; i++)
    {
        cout << "Proiecte " << i + 1 << " (acronim durata numeResponsabil): ";
        cin >> v[i];                 
    }

    cout << "Proiect citite:\n";
    for (int i = 0; i < n; i++)
        cout << v[i] << "\n";

    ///CERINTA 4 -- afisare proiecte ale unui responsabil
    cin.ignore();
    char numeCautat[100];
    cout << "\nNume responsabil cautat: ";
    cin.getline(numeCautat, 100);
    afiseazaProiecteResponsabil(v, n, numeCautat);

    ///CERINTA 6 -- eliberare memorie
    delete[] v;                 // intai proiectele
    delete[] responsabili;      // apoi responsabilii
    return 0;
}