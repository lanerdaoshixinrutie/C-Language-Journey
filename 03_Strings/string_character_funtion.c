//string character function.
#include <stdio.h>
#include <string.h>

int mystrlen(const char *len);
int main(int argc,char const *argc[])
{
	char cat[]="hello.";
//	int three_dimensional_matrice[2][2][3];
	printf("strlen=%lu\n",strlen(cat));//%lu will receive a 10 inteter.
	printf("sizeof=%lu\n",sizeof(cat));//include /0.
	
	return 0;
}
int mystrlen(const char *len) {
	//we can't use sizeof,because he parameter is a pointer,we will get the pointer address length instead of original array.
	int result=0;
	int counter=0;
	while (len[counter]!="\0") {
		counter++;
	}
	result = counter;
	return result;
}