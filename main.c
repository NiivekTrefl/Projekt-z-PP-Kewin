#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "pomocnicze.h"
#include "lista.h"
#include "pliki.h"

int main()
{
    //Zadelkarowanie listy, ze jest pusta no i ogolnie ze jest iksde
    Lista *lista = NULL;

    while(1)
    {
        printf("\n"
               "1 - Dodaj dostawe\n"
               "2 - Wyswietl caly rejestr\n"
               "3 - Wyszukaj po numerze\n"
               "4 - Edytuj baze / transport lub dopisz paczke\n"
               "5 - Usun dostawe po numerze\n"
               "6 - Usun wszystkie dostawy z danej bazy\n"
               "7 - Filtruj wedlug bazy nadawczej\n"
               "8 - Zapisz rejestr do pliku\n"
               "9 - Wczytaj rejestr z pliku\n"
               "0 - Wyjscie\n\n"
               "Twoj wybor: ");


           switch(wybor_menu())
        {
            case 1:
                if(!dodaj_dostawe_uzytkownik(&lista))
                {
                    printf("Blad podczas dodawania dostawy! Wybierz kolejna opcje z menu: ");
                }
                continue;

            case 2:
            
                continue;

            case 3:

                continue;

            case 4:

                continue;

            case 5:

                continue;

            case 6:

                continue;

            case 7:

                continue;

            case 8:

                continue;

            case 9:

                continue;   

            case 0:
                printf("Koniec...");
                return 0;

        };
    }


    return 0;
}