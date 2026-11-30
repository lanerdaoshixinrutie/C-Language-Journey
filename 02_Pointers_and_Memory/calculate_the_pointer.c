//int const *p	neither nor
//const int *p	can't *p=520;can *p=&manbo;
//int *const p	can't *p=&manbo;can *p=520;
#include <stdio.h>

/*int main()
{
	char ab[]={0,1,2,3,4,5,6,7,8,9,};
	char *p=ab;
	printf("%p\n",p);
	printf("%p\n",&p);
	printf("%p\n",p+1);
	int ac[]={0,1,2,3,4,5,6,7,8,9,};
	int *q=ac;
	int *q1=&ac[7];//it's essential to add the &,it isn't array variable.
	printf("%p\n",q);
	printf("%p\n",&q);
	printf("%p\n",q+1);
	printf("%d\n",*(q+2));
	printf("%d\n",q[2]);
	q++;
	printf("%d\n",*q);
	printf("%p\n",q);
	printf("%d\n",q1-q);
	int ad[]={0,1,2,3,4,5,6,7,8,9,};
	int *p1=ad;
	int hajimi=*p1++;
	int manbo =*p1++;
	printf("%d %d\n",hajimi,manbo);
		return 0;
}
*/
//guarantee.
/*
void f(const int *p) { }//you give me a pointer , I ensure that i can't change this pointer in function.(just can't *p=520,it still can *p=&manbo);
*/
int main()
{
	int array[]={0,1,2,3,4,5,6,7,8,9,-1};
	int *p=array;
	while (*p!=-1) {
		printf("%d\t",*p++);
	}
/*	void * -->malloc;
	output lots of things
	change computer's opinion of pointer.
	*/
	return 0;
}



















