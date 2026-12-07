# Makefile (commands indented with a TAB character)

calc_app: main.o add.o sub.o mul.o
	gcc -o calc_app main.o add.o sub.o mul.o

main.o: main.c calc.h
	gcc -c main.c

add.o: add.c calc.h
	gcc -c add.c

sub.o: sub.c
	gcc -c sub.c

mul.o: mul.c calc.h
	gcc -c mul.c

clean:
	rm -f *.o calc_app
