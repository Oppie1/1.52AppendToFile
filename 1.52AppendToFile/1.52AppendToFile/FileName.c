#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

int main()
{
	FILE * fPointer;
	fPointer = fopen("bacon.txt", "a"); //"a" means appened

	fprintf(fPointer, "\n- a hikewl by Adam Tindall");

	fclose(fPointer);

	return 0;
}