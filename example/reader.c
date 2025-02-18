#include "abiturient.h"
#include <stdio.h>
#include <stdlib.h>

void usage() { printf("Usage: <program name> <out file name>"); }

int readAbiturient(Abiturient *abit) {
  int res = scanf("%s %s %d %u %c\n"
			, abit->secondName
			, abit->initials
			, (int *)&abit->sex
			, &abit->classNumber
			, &abit->classLetter);
	printf("DEBUG(%d):%s\t%s\t%d\t%u\t%c\n"
			, res
			, abit->secondName
			, abit->initials
			, abit->sex
			, abit->classNumber
			, abit->classLetter);

	return res == 5;
}

int main(int argc, char *argw[]) {
  if (argc < 2) {
    usage();
    return 1;
  }

  FILE *fileOut = fopen(argw[1], "wb");

	if (!fileOut) {
		printf("Error: can't open file\n");
		return 1;
	}
	
	Abiturient abit;
	while (readAbiturient(&abit)) {
		fwrite(&abit, sizeof(Abiturient), 1, fileOut);
	}

	fclose(fileOut);
  return 0;
}
