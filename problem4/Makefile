CC = gcc
CFLAGS = -Wall -Wextra -std=c11
TARGET = problem4
OBJS = main.o graph.o component.o queue.o

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

main.o: main.c graph.h component.h
	$(CC) $(CFLAGS) -c main.c

graph.o: graph.c graph.h
	$(CC) $(CFLAGS) -c graph.c

component.o: component.c component.h graph.h queue.h
	$(CC) $(CFLAGS) -c component.c

queue.o: queue.c queue.h
	$(CC) $(CFLAGS) -c queue.c

clean:
	rm -f $(TARGET) $(OBJS)
