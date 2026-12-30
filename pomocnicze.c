#include <stdio.h>
#include <string.h>
#include "pomocnicze.h"

// Troche taki smietnik, wcisniete funkcje do obróki menu? no i czyszczenie buforu

void czyszczenie_buforu(void)
{
    char ch;
    while((ch = getchar())!= '\n' && ch != EOF );
};

int wybor_menu()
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