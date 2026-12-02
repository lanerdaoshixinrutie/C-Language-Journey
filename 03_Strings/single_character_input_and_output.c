//single character input and output.
#include <stdio.h>
#include <stdlib.h>

/*int main()
{
	int number=100;
	int *pointer=NULL;
	pointer=(int*)malloc(number*sizeof(int));
	//stake usually just have some MB.
	if (pointer=NULL) {
		printf("error.\n");
	}
	
	free(pointer);
	pointer=NULL;
	free(NULL);
	int getchar(void)//Ctrl+z-->EOF. input one character.
	
	
	return 0;
}
*/ 
int main(int argc,char const *argv)
{
	int ch;
	while ((ch=getchar()) != EOF) {
		putchar(ch);
	}
	printf("EOF\n");
	//Ctrl+c
	//Ctrl+z
	
	return 0;
}
//shell.
//getchar();
//putchar(variable);
//terminal.
//console.
//black box.
//ASCII 
#define cute_cat 100
getchar