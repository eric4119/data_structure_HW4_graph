CC = gcc
CFLAGS = -Wall -Wextra -std=c11
TARGET = problem3
OBJS = main.o graph.o search.o queue.o

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

main.o: main.c graph.h search.h
	$(CC) $(CFLAGS) -c main.c

graph.o: graph.c graph.h
	$(CC) $(CFLAGS) -c graph.c

search.o: search.c search.h graph.h queue.h
	$(CC) $(CFLAGS) -c search.c

queue.o: queue.c queue.h
	$(CC) $(CFLAGS) -c queue.c

clean:
	rm -f $(TARGET) $(OBJS)
