TEMA 3

TASK 1:
    1.1: - Mai intai am declarat si am alocat dinamic vectorii necesari secretariatului.
         - Apoi am citit linie cu linie fisierul dat pentru a incarca baza de date.
         - Am delimitat operatiile (pt studenti, materii si inrolari) cu o variabila care retinea
         cate paranteze patrate deschise au aparut in fisier. (din cauza regulii de scriere a fisierului).
         - In functie de ce operatie trb sa parcurg (cea de adaugare a studentilor, materiilor, inrolariilor), am adaugat corespunzator structurilor predefinite.
         - Pentru student, de exemplu la id am transformat din char in int intr-o variabila ajutatoare pentru a il introduce in campul respectiv, iar la nume am folosit snprintf (dupa recomandarea/fortarea checkerului, initial folosisem strcpy, destul de enervant ca am observat fix la final ca trebuia sa schimb functia dar aia e).
         - Pentru materie a fost destul de similar ca la student.
         - La inrolare a aparut partea interesanta a nr-lor rationale unde a trebuit sa transform din char intr-un float (am tinut cont de cat cifre erau dupa punct, si am aproximat conform problemei cu o functie din math.h).
         - Am pus media generala a fiecarui student dupa calcularea mediilor din inrolari.
         - Pentru fiecare aparitie de student/materie/inrolare cresc numarul de acel camp respectiv.
    1.2: -Am crescut nr de studenti, iar apoi am realizat etapele parcurse si in 1.1 pentru a adauga 
         valori campurilor necesare.
    1.3: -Am eliberat campurile in mod clasic.
Task 2: (Lung din cauza crizei de timp)
         -Citesc Linie cu linie comenzile pentru a produce efectele dorite.
         -Ma folosesc de functia strcmp pentru a observa in ce tip de comanda ma aflu.
    2.1.1: -Creez o functie pentru fiecare tip (student, materie, inrolari) in care afisez ce mi se cere in al doilea camp (aflu ce mi se cere folosind strcmp);
    2.1.2: -Creez o functie "rezolvare_problema_cu_where" in care imi dau seama folosind multe if-uri si relativ putine strcmpuri ce fel de operatie se afla dupa WHERE, si verific daca campul in care ma aflu curent respecta conditia data, daca o respecta atunci trec in return_value numarul dorit(1-studenti, 2-materii, 3-inrolari pentru a stii de ce tip e) si cresc cu 1 in pozitia numarului de camp curent in vectorul numere_de_afisat (fapt ce ma va ajuta sa deosebesc campurile care trebuie afisate vs cele care nu respecta conditia si nu trb afisate), vector care ma ajuta la afisare.
           -Cand functia se termina, verific return_value-ul si merg in una din celelalte 3 functii create de mine pentru afisarea studentului/materie/inrolarii (functii diferite fata de cele din 2.1.1, posibil ca as fi putut sa fac doar una dar sincer am vrut sa termin odata tema...);
           -In functiile de afisare ce fac diferit fata de data trecuta este sa ma uit la vectorul  numere_de_afisat (vector care ma ajuta enorm cand am si AND).
    2.1.3  -Pentru AND am facut aceiasi pasi ca la WHERE doar ca atunci cand afisez, afisez doar campurile care au  in vectorul numere_de_afisat valoarea 2 in loc de 1 (adica respecta ambele conditii)
    2.2.1  -Ideea aici este ca, pe langa ca am verificat in ce campuri sunt/ce camp trb sa modifici/ce campuri respecta conditiile date folosind functia  rezolvare_problema_cu_where/folosind strcmp ca datile trecute, am transformat valoarea data din char in int/float/char (depinde de ce cerea problema), si o adaugam daca campul respecta cerintele date.
            -Vectorul numere_de_afisat m-a ajutat din nou sa verific care campuri respecta ambele decizii(in cazul in care am si  AND)/decizia (in cazul Where).
    2.2.2   -Am folosit functia rezolvare_problema_cu_where pentru a retine in vectorul numere_de_afisat ce campuri respecta conditiile date.
            -Dupa ce parcurg functia, verific daca campul respecta conditia/conditiile si daca o face  atunci sterg campul folosindu-ma de for-uri care adauga peste aceste campuri campurile de deasupra lor si tot asa pana la final, ramand ca la final sa scad din  numarul din acel camp respectiv cate 1.
            -In cazul in care sterg un student sterg si inrolarea sa de la diverse materii pentru  a nu imi defecta acest lucru calculul final al mediilor generale.
            -La final eliberez ce vectori am de eliberat si dau return 0;
Task 3:
    -Creez un vector unsigned int in care adaug toate elementele vectorului secretariat->studenti tot in format unsigned char.
    -functia split_into_blocks_and_pad imi calculeaza numarul total de elemente si tot de acolo imi scoate numarul de elemente dintr-un bloc. Adaug elementele din studenti  intr-un vector unsigned char numit rezultat(pt ca o sa i dau return) pana cand elementele din studenti epuizeaza. Daca mai este loc atunci completez cu 0x00.
    -Dupa ce am toate blocurile organizate vreau sa parcurg operatiile corespunzator.
    -Completez iv si key asa cum ni se cere in problema (daca mai este loc atunci completam iar cu iv/key pentru a avea acelasi size ca al unui bloc)
    -Iau un for de la 0 la 3 care reprezinta nr de blocuri (blocuri asupra carora trebuie facute niste operatii).
    -current_block o sa reprezinte la fiecare iteratie blocul respectiv indicelui.
    -Se face prima operatie de XOR intre bloc 1 si iv (aceasta operatie isi va schimba ordinea pentru blocul 2 si 4 dar nu conteaza pt ca XOR este comutativ).
    -Se face cealalta operatie de XOR intre rezultat si key.
    -Se face si ultima operatie in care interschimb pozitiile dupa regula data.
    -La final iv devine blocul1 criptat si in urmatoarele iteratii urmeaza sa se repete aceleasi operatii pentru blocul2,3,4.

Finally...