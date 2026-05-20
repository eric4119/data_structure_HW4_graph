CC = gcc
CFLAGS = -Wall -Wextra -std=c11
TARGET = problem2
OBJS = problem2.o graph.o kruskal.o union_find.o

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

problem2.o: problem2.c graph.h kruskal.h
	$(CC) $(CFLAGS) -c problem2.c

graph.o: graph.c graph.h
	$(CC) $(CFLAGS) -c graph.c

kruskal.o: kruskal.c kruskal.h graph.h union_find.h
	$(CC) $(CFLAGS) -c kruskal.c

union_find.o: union_find.c union_find.h
	$(CC) $(CFLAGS) -c union_find.c

clean:
	rm -f $(TARGET) $(OBJS)
