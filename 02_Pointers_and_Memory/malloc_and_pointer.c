//malloc.

#include <stdio.h>
#include <stdlib.h>

int main()
{
//	int *a = (*int)malloc(n*int(sizeof(int)));
	int number;
	int *a=NULL;
	int i;
	printf("Please enter a number:");
	scanf("%d",&number);//if you want to scanf("%d\n"); you will let user input enter addtionally.
	printf("\n");
//	int array[number];//c99.
	a=(int*)malloc(number*sizeof(int));//trannsform.//the return is void*,you should add (int*) to make sure what you real destination.
									   //you ask cpu for dtypes.
									   //if you fail to apply the area of computer,it will return 0 or NULL.
									   //1024 is 1k, 1024*1024 is 1M , 100*1024*1024 is 100M. 
									   //malloc want to get a complete area,if can't,it will stop.
	if (a==NULL) {
		printf("Memory allocation failed!\n");
		return 1;
	}
	for (i=0;i<number;i++) {
		printf("Please enter a number(%d):",i);
		scanf("%d",&a[i]);
		printf("\n");
	}
	for (i=number-1;i>=0;i--) {
		printf("%d\t",a[i]);
	}
	free(a);//it isn't necessary to write *a=NULL in the next line; it has free.
			//you just can free the original pointer,if p++,p=&i;it will fail to pass and free.
	//we can't free one pointer twice,if we want to use for p++,please add another pointer.
	free(NULL);//right.free(1)//fault.
	//in c,array[5],but if you want to int*p=array[5],it allows to pass and use in the caculate the pointer such as the p1-p2.
	

	return 0;
}