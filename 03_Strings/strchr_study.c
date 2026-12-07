//strchr and strrchr.
//strchr from left and strrcha from right.
//if not find ,return NULL.
//search.
//all return pointer if has find it , what's more, the number is the first live .
#include <stdio.h>
int main(int argc,char const *argv[]) {
	char s[]="hello";
	char *p=strchr(s,'l');
//	p =strchr(p+1,'l');
	char *t=(char*)malloc(strlen(p)+1);
	strcpy(t,p);
	printf("%s\n",p);
	printf("%s\n",t);
	free(t);
	return 0;
}