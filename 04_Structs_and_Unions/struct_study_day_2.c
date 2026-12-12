//	struct study day2.
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

//STRUCT AREA:
struct COLORNAME{int RED;int BLUE;int WHITE;int BROWN;}p1,p2;

//ENUMERATION ALGORITHM AREA:
enum   COLOR{RED,BLUE,WHITE,BROWN,COLORNUMBER};
enum   LOVER{NAME=571,POETRY=1947,ROMANCE=1314,LOVE=520,NUMBER=4};

int main (int argc,char const *argv[])
{
	//INITIALIZE AREA:
	struct COLORNAME like;
	like.RED=5;
	like.BLUE=2;
	like.WHITE=0;
	like.BROWN=0;
	
	struct COLORNAME express_way2={5,2,0,0};
	struct COLORNAME express_way3={express_way3.RED=1,express_way3.BLUE=3,express_way3.WHITE=1,express_way3.BROWN=4};
	
	//OUTPUT AREA:
	printf("The number you want to express to the girl you fall in love is %i%i%i%i.\n",like.RED,like.BLUE,like.WHITE,like.BROWN);
	printf("The number you want to express to the girl you fall in love is %i%i%i%i.\n",express_way2.RED,express_way2.BLUE,express_way2.WHITE,express_way2.BROWN);
	printf("The number you want to express to the girl you fall in love is %i%i%i%i.\n",express_way3.RED,express_way3.BLUE,express_way3.WHITE,express_way3.BROWN);
//**************************************************//
	
	//INITIALIZE AREA:
	int variable=-1;
	char *pointer_about_love=NULL;
	printf("Please enter numbers,my dear prince.");
	scanf("%d",&variable);//benefit to judge the condition of switch function.
	
	//BLEACK BOX:
	 switch (variable){
	 	case NAME:    pointer_about_love="NAME";break;
	 	case POETRY:  pointer_about_love="POETRY";break;
	 	case ROMANCE: pointer_about_love="ROMANCE";break;
	 	case LOVE:    pointer_about_love="LOVE";break;
	 	default :     pointer_about_love="Maybe we can't encounter,my dear.";break;
	 }
	 
	 //BLACK BOX:
	 const char *pointer1[NUMBER]={"NAME","POETRY","ROMANCE","LOVE",};
	
	//OUTPUT AREA:
	if (variable){
		printf("hello,my dear prince,nice to meet you,your input number is %s\n",pointer_about_love);
	}
	else {
		printf("This pointer is a null pointer,bye.\n");
	}
	printf("%d\n",pointer1[3]);
	
	return 0;
}
