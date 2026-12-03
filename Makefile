CC      = gcc
CFLAGS  = -Wall -Wextra -std=c99 -O2
LDLIBS  = -lm
TARGET  = programa
OBJS    = main-team-x.o funcoes.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $(OBJS) $(LDLIBS)

main-team-x.o: main-team-x.c funcoes.h
	$(CC) $(CFLAGS) -c main-team-x.c

funcoes.o: funcoes.c funcoes.h
	$(CC) $(CFLAGS) -c funcoes.c

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all run clean
