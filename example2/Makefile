all: generator.o reader.o searcher.o
	gcc -g generator.o -o generator.out
	gcc -g reader.o -o reader.out
	gcc -g searcher.o -o searcher.out

generator.o: ./generator.c
	gcc -c -g -std=c11 generator.c -o generator.o

reader.o: ./reader.c
	gcc -c -g -std=c11 reader.c -o reader.o

searcher.o: ./searcher.c
	gcc -c -g -std=c11 searcher.c -o searcher.o
