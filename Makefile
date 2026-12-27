all: main.o sort.o check_sort.o generate.o read_arr.o
	gcc main.o sort.o check_sort.o generate.o read_arr.o -o 9 && del *.o

main.o: main.c head.h
	gcc -c main.c

sort.o: sort.c head.h
	gcc -c sort.c

check_sort.o: check_sort.c head.h
	gcc -c check_sort.c

generate.o: generate.c head.h
	gcc -c generate.c

read_arr.o: read_arr.c head.h
	gcc -c read_arr.c