#include <stdlib.h>
#include <stdio.h>
#include "Abiturient.h"
#include "Abiturient.h"

void usage() {
	printf("Usage: <program name> <number of abiturient to generate> <output file>\n");
}

void generateAbiturient(Abiturient * abit) {
	abit->secondName[0] = 'A' + rand() % 26;
	int secondNameLen = 5 + rand() % 11;
	for (int i = 1; i < secondNameLen; ++i) {
		abit->secondName[i] = 'a' + rand() % 26;
	}

	abit->initials[0] = 'A' + rand() % 26;
	abit->initials[1] = 'A' + rand() % 26;

	abit->sex = rand() % 2;

	abit->classNumber = 1 + rand() % 11;
	
	abit->classLetter = 'A' + rand() % 26;
}

int main(int argc, char * argw[]) {
	if (argc < 3) {
		usage();
		return 1;
	}

	int nAbiturients = atoi(argw[1]);
	FILE * fileOut = fopen(argw[2], "w");
	if (!fileOut) {
		printf("Error: can't open file %s\n", argw[1]);
		return 1;
	}

	Abiturient abit;
	for (int i = 0; i < nAbiturients; ++i) {
		generateAbiturient(&abit);
		fprintf(fileOut, "%50s %2s %d %u %c\n"
				, abit.secondName
				, abit.initials
				, abit.sex
				, abit.classNumber
				, abit.classLetter);
	}

	fclose(fileOut);
	return 0;
}
