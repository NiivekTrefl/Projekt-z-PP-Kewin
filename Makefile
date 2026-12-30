CC = gcc
CFLAGS = -Wall -Wextra -std=c11

OBJS = main.o lista.o pliki.o pomocnicze.o

all: rejestr.exe

rejestr.exe: $(OBJS)
	$(CC) $(OBJS) -o rejestr.exe

main.o: main.c lista.h pliki.h pomocnicze.h
	$(CC) $(CFLAGS) -c main.c

lista.o: lista.c lista.h
	$(CC) $(CFLAGS) -c lista.c

pliki.o: pliki.c pliki.h lista.h
	$(CC) $(CFLAGS) -c pliki.c

pomocnicze.o: pomocnicze.c pomocnicze.h
	$(CC) $(CFLAGS) -c pomocnicze.c

run: rejestr.exe
	.\rejestr.exe dostawy.txt

clean:
	del /Q *.o rejestr.exe

.PHONY: all run clean

# mingw32-make run