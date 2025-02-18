#include "abiturient.h"
#include <stdio.h>
#include <stdlib.h>

void usage() { printf("Usage: <program name> -f <fileDB> -p <class number>"); }

int parseFlag(int flagN, int argc, char *argw[], const char **fileDB,
              const char **classNumberS) {
  if (argw[flagN][0] != '-') {
    usage();
    return 0;
  }
  if (argw[flagN][1] == 'f') {
    *fileDB = argw[flagN + 1];
  } else if (argw[flagN][1] == 'p') {
    *classNumberS = argw[flagN + 1];
  } else {
    usage();
    return 0;
  }
  return 1;
}

int main(int argc, char *argw[]) {
  if (argc < 5) {
    usage();
    return 1;
  }
  const char *fileDB, *classNumberS;
	for (int i = 0; i < argc; ++i) {
		printf("%d) %s\n", i, argw[i]);
	}

  if (!parseFlag(1, argc, argw, &fileDB, &classNumberS) ||
      !parseFlag(3, argc, argw, &fileDB, &classNumberS)) {
    return 1;
  }

  int pClassNumber = atoi(classNumberS);
  int pAbitNumber = 0;
  int elevenAbitNumber = 0;

  FILE *fileIn = fopen(fileDB, "rb");
	if (!fileIn) {
		printf("Error: can't open file\n");
	}
  Abiturient abit;
  while (fread(&abit, sizeof(Abiturient), 1, fileIn) == 1) {
    if (abit.classNumber == pClassNumber) {
      ++pAbitNumber;
    } else if (abit.classNumber == 11) {
      ++elevenAbitNumber;
    }
  }

  printf("Abiturients in %d classes: %d\nAbiturient in 11 classes: "
         "%d\nDifference: %d\n",
         pClassNumber, pAbitNumber, elevenAbitNumber,
         pAbitNumber - elevenAbitNumber);

  fclose(fileIn);
  return 0;
}
