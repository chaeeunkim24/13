#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student
{
	/* data */
	int 	ID;
	char 	name[10];
	double	grade;
};


int main(int argc, char *argv[])
{
	// init the variables
	struct student s = {10, "Chaeeun", 4.3};
	struct student *stdPtr;
	
	stdPtr = &s;
	
	// change the variables
	stdPtr->ID = 17;
	strcpy(stdPtr->name, "NARAM");
	stdPtr->grade = 4.5;
	
	// print the information
	printf("ID: %i, name: %s, grade: %lf\n", s.ID, s.name, s.grade);

	system("PAUSE");
	return 0;
}
