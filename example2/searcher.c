#include <stdlib.h>
#include <stdio.h>
#include "Abiturient.h"

typedef long long ll;

void usage() {
	printf("Usage: <program name> -f <database name> -p <number of class to compare>\n");
}

int parseFlags(int argc, char * argw[], const char ** dbName, const char ** pValue) {
	int flagParsed = 0;
	for (int i = 1; i < argc-1; ++i) {
		if (argw[i][0] != '-') 
			continue;

		switch (argw[i][1]) {
			case 'f':
				*dbName = argw[i+1];
				++flagParsed;
				break;
			case 'p':
				*pValue = argw[i+1];
				++flagParsed;
				break;
			default:
				printf("Warning: undefined flag: %s. Skipping...\n", argw[i]);
		}
	}

	return flagParsed;
}

int main(int argc, char * argw[]) {
	if (argc < 5) {
		usage();
		return 1;
	}

	const char * dbName, *pValueStr;
	if (parseFlags(argc, argw, &dbName, &pValueStr) != 2) {
		usage();
		return 1;
	}
	int pValue = atoi(pValueStr);
	if (pValue == 0) {
		printf("Error: incorrect pValue: %s\n", pValueStr);
	}

	FILE * fileIn = fopen(dbName, "rb");
	if (!fileIn) {
		printf("Error: can't open file %s\n", dbName);
		return 1;
	}
	size_t elevenAbitsCount = 0, pAbitsCount = 0;
	Abiturient abit;
	while (fread(&abit, sizeof(Abiturient), 1, fileIn) == 1) {
		if (abit.classNumber == 11) 
			++elevenAbitsCount;
		if (abit.classNumber == pValue) 
			++pAbitsCount;
	}
	fclose(fileIn);

	printf(
			"Abiturients in 11 classes: %lu\n"
			"Abiturients in %d classes: %lu\n"
			"Difference: %lld\n"
			, elevenAbitsCount
			, pValue
			, pAbitsCount
			, (ll)elevenAbitsCount - (ll)pAbitsCount);
	return 0;
}


