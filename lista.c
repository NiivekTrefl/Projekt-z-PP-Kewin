#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "lista.h"
#include "pomocnicze.h"

// najpierw w sumie jest jedna funkcja do dodawania ogolnego, a druga ktora agreguje wybory uzytkownika i przekazuje je do funkcji dodajacej

bool dodaj_dostawe(Lista **lista, size_t numer_dostawy, RodzajTransportu rodzaj_transportu, const char *nazwa_bazy_nadawczej)
{
    Lista *nowa_dostawa = malloc(sizeof(Lista));
    if(nowa_dostawa == NULL)
    {
        printf("Blad alokacji pamieci!\n");
        return false;
    }
  
    nowa_dostawa->numer_dostawy = numer_dostawy;
    nowa_dostawa->rodzaj_transportu = rodzaj_transportu;
    strncpy(nowa_dostawa->nazwa_bazy_nadawczej, nazwa_bazy_nadawczej, MAX_BAZA - 1);
    nowa_dostawa->paczki = NULL; // Initialize paczki to NULL
    nowa_dostawa->nastpena = NULL;

    // Na koncu listy, dodajemy nowa dostawę
    if (*lista == NULL)
    {
        *lista = nowa_dostawa;
    }
    else
    {
        Lista *pom_list = *lista;
        while (pom_list->nastpena != NULL)
        {
            pom_list = pom_list->nastpena;
        }
        pom_list->nastpena = nowa_dostawa;
    }
    
    return true;

}

//SPRAWDZIC SPRAWDZIC DODAC FUNKCJE ZE JEST TEN SAM NUMER!

bool dodaj_dostawe_uzytkownik(Lista **lista)
{
    printf("Podaj numer dostawy: "); 
    int IDdostawy = wybor_calkowitej();

   
    printf("Podaj rodzaj transportu (1 - samolot, 2 - statek, 3 - pojazd ladowy): ");
    int rodzaj_transportu = wybor_calkowitej();
    while(rodzaj_transportu < 1 || rodzaj_transportu > 3)
    {
        printf("Niepoprawny wybor rodzaju transportu! Wybierz ponownie (1 - samolot, 2 - statek, 3 - pojazd ladowy): ");
        rodzaj_transportu = wybor_calkowitej();
    }
    

    // Podaj nazwe bazy nadawczej
    char* nazwa_bazdy = wybor_bazy();
    if(nazwa_bazdy == NULL)
    {
        printf("Blad alokacji pamieci!\n");
        free(nazwa_bazdy);
        return false;
    }

    if(dodaj_dostawe(lista, IDdostawy, rodzaj_transportu, nazwa_bazdy) == NULL)
    {
        free(nazwa_bazdy);
        return false;
    }

    return true;
}