//string character strchr.
//strchr is from left to right.
//strrchr is from right to left.

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc,char const *argv[]) 
{
	char s1[]="mydearprince.";
	char *p=strchr(s1,'i');//write down '' to become character.
	char *t=(char*)malloc(strlen(p)+1);
	printf("%s\n",p);//%s want address,p means char* ,*p means char.
//	*t=*p;		// just get the first character 'i',and because of lack '/0',it will receive lots of useless items and confused.
//	t=p;		// t point the ram in stake, the inner area of s1 array.
				//and when you free the area of leap,the pointer will not point the original/initial address. 
	strcpy(t,p);
	strcpy(t,s1);//recover.
	printf("%s\n",t);
//	strstr()
//  strcasestr() ,not care the C or c.
	free(t);
	t=NULL;
	return 0;
}