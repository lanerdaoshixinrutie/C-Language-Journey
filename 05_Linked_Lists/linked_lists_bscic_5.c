#include <stdio.h>
#include <stdlib.h>

typedef struct {
	int size;
	int *array;
}ARRAY;

ARRAY array_create(int init_size) {
	ARRAY a;
	a.size=init_size;
	a.array=(int*)malloc(sizeof(int)*init_size);//(int*) is right?
	return a;
}
int array_size(const ARRAY *a) {//why we not make parameter as ARRAY a?
	return a->size;
}
void array_free(ARRAY *a) {
	free(a->array);
	a->array=NULL;
	a->size=0;
}
void array_add_area(ARRAY *a,int add_number) {
/*	ARRAY b;//waste ram.
	b.size=a->size+add_number;
	b.array=(int*)malloc(sizeof(int)*(a->size+add_number));
	for (int i=0;i<a->size;i++) {
		b.array[i]=a->array[i];
	}
	free(a->array);
	a->array=b.array;
	a->size=b.size;
*/
	int *b=(int*)malloc(sizeof(int)*(a->size+add_number));
	for (int i=0;i<a->size;i++) {
		b[i]=a->array[i];//equal *(a->array+i);
	}
	free(a->array);
	a->array=b;
	a->size+=add_number;
}
int main()
{
	ARRAY b=array_create(100);
	b.array[4]=4;
	
	printf("%d\n",b.array[4]);
	printf("%d\n",array_size(&b));
	
	array_free(&b);
	return 0;
}