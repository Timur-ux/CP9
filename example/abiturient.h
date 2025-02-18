#ifndef ABITURIENT_HPP_
#define ABITURIENT_HPP_

typedef enum {
	male,
	female
} Sex;

typedef struct Abiturient_ {
	char secondName[50];
	char initials[2];
	int sex;
	unsigned int classNumber;
	char classLetter;
} Abiturient;

#endif // !ABITURIENT_HPP_
