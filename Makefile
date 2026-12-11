CC = gcc
CFLAGS = -Wall -Wextra -Wpedantic -std=c99 -O2
LDLIBS = -lm

TARGET = programa
OBJECTS = main-team-5.o functions-team-5.o

.PHONY: all run clean

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CC) $(CFLAGS) -o $@ $(OBJECTS) $(LDLIBS)

main-team-5.o: main-team-5.c functions-team-5.h
	$(CC) $(CFLAGS) -c main-team-5.c

functions-team-5.o: functions-team-5.c functions-team-5.h
	$(CC) $(CFLAGS) -c functions-team-5.c

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(OBJECTS) $(TARGET)
