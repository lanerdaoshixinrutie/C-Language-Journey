//enumeration algorithm struct and pointer.

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

//DEFINE AREA:	( first principle ) the law in the enumeration algorithm is adding integer gradually.
enum DATAFLOW_ONE{BIRD,CAT,PASSIONATE,ENCOUNTER,PERSEVERANCE,DESTINATION,DATAFLOW_NUMBER_ONE};
enum DATAFLOW_TWO{MARRIAGE=5,PRIMER,PLUS,NEURAL_NETWOEK,DATAFLOW_NUMBER_TWO=4};

struct DATAFLOW_THREE{
	int manbo;
	int hajimi;
	int ouye;
	int nanbeiluduo;
};

int main(int argc,char const *argv[])
{
	//CONST DATA AREA:  (In STACK)
	int variable_one=-1;
	int variable_two=PASSIONATE;
	char *pointer=NULL;
	
	struct DATAFLOW_THREE t;
	t.hajimi=5;
	t.manbo =2;
	t.nanbeiluduo=1;
	t.ouye  =0;
	
	//BLACK BOX AREA:
	printf("please enter an integer:");
	scanf("%d",&variable_one);
	
	switch (variable_one) {
		case BIRD: 		   pointer="BIRD";break;
		case CAT : 		   pointer="CAT";break;
		case PASSIONATE:   pointer="PASSIONATE";break;
		case PERSEVERANCE: pointer="PERSEVERANCE";break;
		case DESTINATION:  pointer="DESTINATION";break;
		default  :         pointer="bug.";break;	
	}//A breathtaking spectacle,if not?
	
	char *pointerarray[DATAFLOW_NUMBER_ONE]={"BIRD","CAT","PASSIONATE","ENCOUNTER","PERSEVERANCE","DESTINATION"};
	
	
	//EXHIBITION CENTER AREA:
	printf("%d\n",variable_two);
	printf("%i\n",variable_two);
	printf("%s\n",pointer);
	printf("%s\n",pointerarray[variable_one]);
	printf("%i%i%i%i\n",t.hajimi,t.manbo,t.nanbeiluduo,t.ouye);
	
	return 0;
}
