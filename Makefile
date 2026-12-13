CC = gcc
CFLAGS = -std=c99 -Wall -Wextra -Wpedantic -O2
LDLIBS = -lm

TARGET = programa
OBJECTS = main-team-5.o functions-team-5.o lptg.o

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJECTS) $(LDLIBS)

main-team-5.o: main-team-5.c functions-team-5.h
	$(CC) $(CFLAGS) -c main-team-5.c

functions-team-5.o: functions-team-5.c functions-team-5.h
	$(CC) $(CFLAGS) -c functions-team-5.c

lptg.o: lptg.c functions-team-5.h
	$(CC) $(CFLAGS) -c lptg.c

clean:
	rm -f $(OBJECTS) $(TARGET)

.PHONY: all clean
