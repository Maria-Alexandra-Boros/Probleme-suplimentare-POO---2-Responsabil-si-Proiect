*CERINTA*

În aplicația care gestionează activitatea unei companii există clasele Responsabil și Proiect. Clasa Responsabil conține un câmp cu numele angajatului (șir de caractere) și unul pentru vechimea acestuia, în ani (int). Clasa Proiect conține un câmp cu acronimul proiectului (șir de caractere, de ex: TOP), unul pentru durata (int, în ani) și un câmp de tip Responsabil.

Clasa Proiect nu deține obiectul Responsabil. La ștergerea unui proiect, responsabilul nu trebuie să fie șters. Mai multe proiecte pot avea același responsabil.

Constrângeri:

memoria trebuie alocată dinamic
constructorii pentru Proiect folosesc liste de inițializare pentru atributul de tip Responsabil
vechimea responsabilului și durata proiectului trebuie să fie pozitive

Cerințe:

1. Implementați toate metodele care, generate automat, nu ar funcționa corect (ctor copiere, operator=, destructor). Țineți cont de relația dintre clasele Proiect și Responsabil.
2. Creați 3 obiecte de tip Proiect și 3 de tip Responsabil, cu atribute alese de voi. Două dintre proiecte trebuie să aibă același responsabil. În crearea obiectelor utilizați a) constructorul cu parametri, b) constructorul de copiere, c) operator=.
3. Creați un vector în care stocați obiecte de tip Proiect. Citiți de la tastatură sau dintr-un fișier datele pentru obiectele din vector și dimensiunea acestuia. Responsabilii vor fi creați și stocați separat, iar la citirea unui proiect se va specifica responsabilul asociat, fără a crea o copie a acestuia. Pentru citire, utilizați operator>>, implementat ca funcție friend.
4. Implementați o funcție externă claselor, care primește vectorul de proiecte și numele unui responsabil. Funcția afișează acronimele tuturor proiectelor coordonate de acel responsabil și durata totală a acestora. Pentru afișarea datelor utilizați operator<<, implementat ca funcție friend.
5. Implementați o funcție care permite schimbarea responsabilului unui proiect cu alt responsabil existent. Verificați că responsabilul inițial continuă să existe și că celelalte proiecte pe care le coordonează nu sunt afectate de schimbare.
6. Asigurați-vă că la terminarea programului memoria este eliberată corect.
