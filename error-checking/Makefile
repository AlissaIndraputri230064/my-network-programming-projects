CC = gcc

CFLAGS = -Wall -Wextra -g

# math.h dari libc
LIBS = -lm

# exe
TARGET = hamming_code

OBJS = main.o bintodec.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS) $(LIBS)

main.o: main.c bintodec.h
	$(CC) $(CFLAGS) -c main.c

bintodec.o: bintodec.c bintodec.h
	$(CC) $(CFLAGS) -c bintodec.c

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f *.o $(TARGET)