//learn function of strcpy.
#include <stdio.h>
#include <string.h>
//char *strcpy (char * restrict dst ,char *restrict src) //make src copy in dst ,finally, the dst is similar with src.all is src.
//restrict demonstrate that dst and src aren't same.
//return dst.
char* mycpy(char *src,char const *dst,int len);//len should use strlen.
char* mycpy1(char *src,char const *dst);

int main(int argc,char const *argv[])
{
	char *src="hello";
		//you can write down char src[]="hello",but the char *src[] is a pointer every parameter in this array.
//	char *dst=(char*)malloc(sizeof(src)+1);
		//sizeof will get the length of the address of pointer.
		//you should use strlen,it will get long of string characters.
	char *dst=(char*)malloc(strlen(src)+1);
	strcpy(dst,src);
	free(dst);
	dst=NULL;
	
	return 0;
}
char* mycpy(char *src,char const *dst,int len) {
	int counter =0;
	while (dst[counter]!='/0') {
		src[counter]=dst[counter];
		counter++;
	}
	src[counter]=dst[counter];//take '/0' into account.
	return src;//a pointer.
}
char* mycpy1(char *src,char const *dst) {
	char *channel=src;
	while(*dst) {//when *dst = '0',it can't pass this cycle,like if (0).
		*src++=*dst++;
//		src++;//this pointer has finished ,we should lead in a new pointer to make this pointer point src[0].
//		dst++;
	}
//	*src=*dst;
	*src='/0';
	return channel;
}


















