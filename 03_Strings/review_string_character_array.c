//review the string character array.
#include <stdio.h>

int main(int argc,char *argv[])
{
	char hajimi[][10]={"nanbei","luduo"};
	char *ouye[]={"hahaha","cute","zawaluduo"};
	char hh[]="hello";
	char *p=NULL;
//	p=hajimi;  error,you compile help you transform it into hajimi[0].
	p=hajimi[0];
	printf("%s\n",p);//%s want address.
	p=ouye[0];
	printf("%s\n",p);
	p=hh;
	printf("%c\n",*p++);
	printf("%c\n",*p);
	return 0;
}