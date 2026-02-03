all: main

clean: main main.o potenze.o
	rm -rf main main.o potenze.o

main: main.o potenze.o
	gcc -o main main.o potenze.o

main.o: main.c potenze.h
	gcc -c main.c -o main.o

potenze.o: potenze.c potenze.h
	gcc -c potenze.c -o potenze.o


