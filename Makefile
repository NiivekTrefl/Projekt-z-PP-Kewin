CC = gcc
CFLAGS = -Wall -Wextra -std=c11

OBJS = main.o lista.o pliki.o

all: rejestr.exe

rejestr.exe: $(OBJS)
	$(CC) $(OBJS) -o rejestr.exe

main.o: main.c lista.h pliki.h
	$(CC) $(CFLAGS) -c main.c

lista.o: lista.c lista.h
	$(CC) $(CFLAGS) -c lista.c

pliki.o: pliki.c pliki.h lista.h
	$(CC) $(CFLAGS) -c pliki.c

run: rejestr.exe
	.\rejestr.exe dostawy.txt

clean:
	del /Q *.o rejestr.exe

.PHONY: all run clean