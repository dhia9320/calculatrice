CC = gcc
CFLAGS = -Wall -Wextra -std=c11

calculatrice: main.c operations.c operations.h
	$(CC) $(CFLAGS) main.c operations.c -o calculatrice

clean:
	rm -f calculatrice
