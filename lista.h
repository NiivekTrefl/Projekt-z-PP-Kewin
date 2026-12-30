#ifndef ListaH
#define ListaH

#include <stdbool.h>
#include <stddef.h>

#define MAX_BAZA 81
#define MAX_OPIS 101

typedef enum {
    SAMOLOT = 1,
    STATEK = 2,
    POJAZD_LADOWY = 3
} RodzajTransportu; 

typedef struct Paczka
{
    char opis[MAX_OPIS]; // 100 znakow plus 1 na koniec, trzeba sprawdzic to co ponizej
}Paczka;

typedef struct Lista
{
    size_t numer_dostawy;
    RodzajTransportu rodzaj_transportu;
    char nazwa_bazy_nadawczej[MAX_BAZA]; // 80 znaków plus 1 na koniec, hmm, a co jesli ktos wpisze wiecej? TRZEBA SPRAWDZIC i pomysleć co z tym fantem zrobic
    Paczka *paczki;
    size_t liczba_paczek;
    struct Lista *nastpena;

} Lista;

bool dodaj_dostawe_uzytkownik(Lista **lista);
bool dodaj_dostawe(Lista **lista, size_t numer_dostawy, RodzajTransportu rodzaj_transportu, const char *nazwa_bazy_nadawczej);
    
#endif
