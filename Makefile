CC = gcc
CFLAGS = -Wall -Wextra -Wpedantic -std=c99 -O2
LDLIBS = -lm

TARGET = programa
OBJECTS = main-team-5.o functions-team-5.o
TEST_TARGET = test_functions

.PHONY: all run test clean

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CC) $(CFLAGS) -o $@ $(OBJECTS) $(LDLIBS)

main-team-5.o: main-team-5.c functions-team-5.h
	$(CC) $(CFLAGS) -c main-team-5.c

functions-team-5.o: functions-team-5.c functions-team-5.h
	$(CC) $(CFLAGS) -c functions-team-5.c

$(TEST_TARGET): tests/test_functions.c functions-team-5.c functions-team-5.h
	$(CC) $(CFLAGS) -o $@ tests/test_functions.c functions-team-5.c $(LDLIBS)

run: $(TARGET)
	./$(TARGET)

test: $(TEST_TARGET)
	./$(TEST_TARGET)

clean:
	rm -f $(OBJECTS) $(TARGET) $(TEST_TARGET)
