//enumeration_algorithm_study_second_day.

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

//DEFINE : enumeration algorithm (enum dispatch) (located in const variable area)
//ILLUSTRATION : RED and other parameters is enumerators.
enum COLOR{RED,YELLOW,BROWN,BLUE,COLORNUMBER};
	//		0	1		2	3		4
	//ADD: we can regard enumerators as integers to use.

int main(int argc,char const *argv[])
{
	//AREA : define the variables.
	int color=-1;
	char *colorNAME=NULL;
	printf("please enter the color you like:");
	scanf("%d",&color);
	
	//BLACK BOX AREA.
	switch (color) {
		//the pointer will point the string literal RED in RAM.
		case RED : colorNAME="RED";break;
		//equal case 0:
		case YELLOW : colorNAME="YELLOW";break;
		case BROWN : colorNAME="BROWN";break;
		case BLUE: colorNAME="BLUE";break;
		default : colorNAME="unknown";break;//unknown is a string literal. will malloc in .rodata
		//input number beyond 0 to 4.	
	}
	
	//OUTPUT AREA.
	if (colorNAME){
		printf("\nthe color you like is %s\n",colorNAME);
	}
	else {
		printf("bug\n");
	}
	
	return 0;
}