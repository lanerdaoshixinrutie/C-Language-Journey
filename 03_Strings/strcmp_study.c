//strcmp.
#include <stdio.h>
#include <string.h>
int mystrcmp(char const *a,char const *b);
int mystrcmp1(char const *c,char const *d);

int main(int argc,char const *argv[])
{
	char s1[]="abc";
	char s2[]="bbc ";//the result is -32,it want '/0'-the space.'/0' is 0 in ASCII, and space is 32 in ASCII.
//	printf("%d\n",s1==s2);
	printf("%d\n",mystrcmp1(s1,s2));
	printf("%d\n",'a'-'A');
	return 0;
}
int mystrcmp(char const *a,char const *b) {
	int result=0;
	int idx=0;
	while (a[idx]==b[idx] && a[idx]!='/0') {
		if (a[idx] != b[idx]) {
			break;
		}
		idx++;
	}
	result = a[idx]-b[idx];
	return result;
}
int mystrcmp1(char const *c,char const *b) {
	int result=0;
	while (*c==*b && *c!='/0') {
	c++;
	b++;
	}
	
	result = *c-*b;//a character will calculate through ASCII.
	return result;
}









