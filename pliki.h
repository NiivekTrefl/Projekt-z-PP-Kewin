#ifndef PLIKI_H
#define PLIKI_H

#include <stdbool.h>
#include "lista.h"

bool zapis_do_pliku(const char *nazwa_pliku, const Lista *lista);
bool wczytaj_z_pliku(const char *nazwa_pliku, Lista **lista);

#endif