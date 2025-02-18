all: generator.o searcher.o reader.o
	gcc -std=c11 -g generator.o -o generator.out
	gcc -std=c11 -g searcher.o -o searcher.out
	gcc -std=c11 -g reader.o -o reader.out

generator.o: ./generator.c
	gcc -c -g -std=c11 generator.c -o generator.o

searcher.o: ./searcher.c
	gcc -c -g -std=c11 searcher.c -o searcher.o

reader.o: ./reader.c
	gcc -c -g -std=c11 reader.c -o reader.o
