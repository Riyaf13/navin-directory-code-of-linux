CC=gcc
program:hello.o class_cal.o
	$(CC) hello.o class_cal.o -o program

hello.o:hello.c
	$(CC) -c hello.c

class_cal.o:class_cal.c
	$(CC) -c class_cal.c

