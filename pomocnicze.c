#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "lista.h"
#include "pomocnicze.h"

// Troche taki smietnik, wcisniete funkcje do obróki menu? no i czyszczenie buforu,
// No i wybor, aby nie zasmiecac main.c, bo tam juz jest wystarczajaco duzo kodu, a i tak nie wiem czy to sie przyda, ale moze sie przyda

void czyszczenie_buforu(void)
{
    char ch;
    while((ch = getchar())!= '\n' && ch != EOF );
};

int wybor_menu() // naturalnej
{
    int x = 0;
    while(1)
    {
        if(scanf("%d", &x)!=1)
        {
            czyszczenie_buforu();
            printf("Do wyboru opcji z menu wymagany jest zakres liczb calkowitych!\n\n");
            continue;
        }
        else if(x < 0)
        {
            x = -x ;
            czyszczenie_buforu();
            return x;
        }
        return x;
    }
};

int wybor_calkowitej(void)
{
    int x = 0;
    while(1)
    {
        if(scanf("%d", &x)!=1)
        {
            czyszczenie_buforu();
            printf("Do wyboru opcji z menu wymagany jest zakres liczb calkowitych!\n\n");
            continue;
        }
        return x;
    }
};

char* wybor_bazy(void)
{
    char *nazwa_bazy = malloc(MAX_BAZA * sizeof(char));
    if(nazwa_bazy == NULL)
    {
        printf("Blad alokacji pamieci!\n");
        return NULL;
    }

    printf("Podaj nazwe bazy nadawczej: ");
    scanf(" %s80[^\n]", nazwa_bazy);
    czyszczenie_buforu();

    return nazwa_bazy;
}