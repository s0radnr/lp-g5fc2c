CC      = gcc
CFLAGS  = -Wall -Wextra -std=c99 -O2
LDLIBS  = -lm
TARGET  = programa
OBJS    = main-team-5.o functions-team-5.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $(OBJS) $(LDLIBS)

main-team-5.o: main-team-5.c functions-team-5.h
	$(CC) $(CFLAGS) -c main-team-5.c

functions-team-5.o: functions-team-5.c functions-team-5.h
	$(CC) $(CFLAGS) -c functions-team-5.c

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all run clean
