CC = gcc
CFLAGS = -Wall -Wextra -std=c11
TARGET = problem1
OBJS = problem1.o graph.o prim.o

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

problem1.o: problem1.c graph.h prim.h
	$(CC) $(CFLAGS) -c problem1.c

graph.o: graph.c graph.h
	$(CC) $(CFLAGS) -c graph.c

prim.o: prim.c prim.h graph.h
	$(CC) $(CFLAGS) -c prim.c

clean:
	rm -f $(TARGET) $(OBJS)
