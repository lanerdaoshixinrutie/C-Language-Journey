//enumeration_algorithm_study
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

//Area : enum is the short characters of enumeration,it includes enumerators,enum types,underlying types.
//add: three enumerators each represents 0,1 and 2,thus avoid the magic numbers occurs.
//add: use {} instead of ().
//add: the type is integer.from 0 to n.
enum COLOR{RED,YELLOW,GREEN};

void f(enum COLOR c);
int main(int argc,char const argv[])//Warning : you just define one main function in this code.
{
	//Area: define the variable.
	char array_one[]="feng shashaxi mu xiaoxiao.";// include '/0'.
	char *pointer_one=(char*)malloc(strlen(array_one)+1);
	char *pointer_two=NULL;
	
	//Area: black box.
	strcpy(pointer_one,array_one);
	pointer_two=pointer_one;
	printf("%s\n",pointer_two);
	
	//Area: preserve the ram.
	free(pointer_one);
	pointer_one=NULL;
	
//Area: enumeration algorithm.
	//Area: input and define the variable.
	int color=-1;
	char *colorNAME=NULL;
	printf("Please enter the color you like:");
	scanf("%d",&color);//input integer from 0 to 2.
	
	//Area: black box.
	switch (color) {
		case RED : colorNAME="RED";break;
		case YELLOW : colorNAME="YELLOW";break;
		case GREEN : colorNAME="GREEN";break;
		default : colorNAME="unknown";break;	
	}
	
	//Area: output.
	printf("The color you like is: %s",colorNAME);
	
//Area: void function and enumeration.
	enum COLOR t = RED;//the bottom layer of enum is int.
	scanf("%d",&t);//input integer.
	f(t);
	//note: it can calculate.	
	
	return 0;
}
void f(enum COLOR c) {
	printf("%d",c);//print integer.
}