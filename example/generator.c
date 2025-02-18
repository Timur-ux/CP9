#include "abiturient.h"
#include <stdio.h>
#include <stdlib.h>

void usage() { printf("Usage: <program name> <number of abiturients> <output file name>\n"); }

void generateAbiturient(Abiturient *abit) {
	abit->secondName[0] = 'A' + rand() % 26;
  int secondNameLen = 4 + rand() % 10;
	for (int i = 1; i < secondNameLen + 1; ++i) {
    abit->secondName[i] = 'a' + rand() % 26;
  }
	abit->initials[0] = 'A' + rand()%26;
	abit->initials[1] = 'A' + rand()%26;
	
	abit->sex = rand() % 2;
	abit->classNumber = 1 + rand() % 12;
	abit->classLetter = 'A' + rand() % 26;
}

int main(int argc, char *argw[]) {
  if (argc < 3) {
    usage();
    return 1;
  }
  int n = atoi(argw[1]);
	FILE * fileOut = fopen(argw[2], "w");

	Abiturient abit;
  for (int i = 0; i < n; ++i) {
		generateAbiturient(&abit);
		fprintf(fileOut, "%50s %2s %d %u %c\n", abit.secondName, abit.initials, (int)abit.sex, abit.classNumber, abit.classLetter);
  }

  return 0;
}
