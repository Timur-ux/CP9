#include <stdlib.h>
#include <stdio.h>
#include "Abiturient.h"

void usage() {
	printf("Usage: <program name> <database name>\n");
}

/**
 * @brief 
 *
 * @param abit
 *
 * @return 1 if read successfully, 0 otherwise
 */
int readAbiturient(Abiturient * abit) {
	int res = scanf("%s %s %d %u %c\n"
			, abit->secondName
			, abit->initials
			, (int *)&abit->sex
			, &abit->classNumber
			, &abit->classLetter);
	// printf("DEBUG(%d): %25s %2s %d %u %c\n"
	// 		, res
	// 		, abit->secondName
	// 		, abit->initials
	// 		, abit->sex
	// 		, abit->classNumber
	// 		, abit->classLetter);
	return res == 5;
}

int main(int argc, char * argw[]) {
	if (argc < 2) {
		usage();
		return 1;
	}

	FILE * fileOut = fopen(argw[1], "wb");
	if (!fileOut) {
		printf("Error: can't open file %s\n", argw[1]);
		return 1;
	}

	Abiturient abit;
	while (readAbiturient(&abit)) {
		fwrite(&abit, sizeof(Abiturient), 1, fileOut);
	}

	fclose(fileOut);
	return 0;
}
