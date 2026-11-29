//#include <stdio.h>

/*
int divide(int a,int b,int *result);
int main()
{
	int a=6;
	int b=3;
	int c=0;
	int *result=&c;
	result=&a;//exchange the pointer's direction.
	
	*result=7;//cover the original data in a area.
	
	if (divide(a,b,result)) {
		printf("%d/%d=%d\n",a,b,*result);
	}
	else {
		printf("error.\n");
	}
	return 0;
}
int divide(int a,int b,int *result) {
	int ret = 1;
	if (b==0) { ret=0; }
	else 	  {*result=a/b;}
	return ret;
}
// the error : *result has changed the a variable inner things.
*/
/*
#include <stdio.h>

int main()
{
	int a[10];--> int const *a;
	int *p=a;//equal int *p=&a[0];
	int c=p[1];//equal int c=*(p+i);	
	return 0;
}
*/
/*
#include <stdio.h>

int main()
{
	int cute_cat=520;
	int const *love=&cute_cat;
//	*love=1314;
	printf("%d\n",*love);
	cute_cat=1314;
	printf("%d\n",cute_cat);
	int cute_cat1=520;
	int * const love1=&cute_cat1;
	*love1=1314;
	printf("%d\n",*love1);
//	cute_cat=1314;
	printf("%d\n",cute_cat1);
	return 0;
}
*/




