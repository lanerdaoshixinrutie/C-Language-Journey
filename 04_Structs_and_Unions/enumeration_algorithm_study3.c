#include <stdio.h>

enum COLOR{RED=1,BLUE,GREEN=5,COLORNUMBER};
//			1	2		5
int main()
{
	
	const char *pointer[COLORNUMBER]={"RED","BLUE","GREEN",};
	//	printf("%s\n",poiner);
	//this is char **,bug.
	//array save three pointers.
	printf("%s\n",pointer[0]);
	char (*p)[4]="hal";
	
	printf("%s\n",p);
	return 0;
}