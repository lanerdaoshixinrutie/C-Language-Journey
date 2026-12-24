#include <stdio.h>
#include <stdlib.h>

typedef struct {
	int *array;
	int size;
}ARRAY;

ARRAY array_create(int init_size){
	ARRAY a;
	a.size=init_size;
	a.array=(int*)malloc(sizeof(int)*init_size);
	return a;
}

void array_free(ARRAY *a) {
	free(a->array);//our parameter is a address of struct which we had define.
	a->size=0;
	a->array=NULL;
}

int array_size (const ARRAY *a) {
	return a->size;
}

int* array_at(ARRAY *a,int index) {
	return &(a->array[index]);
}

int array_get(const ARRAY *a,int index) {
	return a->array[index];
}

void array_set (ARRAY *a,int index,int value) {
	a->array[index] = value;
}
void array_inflate(ARRAY *a,int more_size) {
	int *b=(int*)malloc(sizeof(int)*(a->size+more_size));
	for (int i=0;i<a->size;i++) {
		b[i]=a->array[i];//equal *(a->array+i)
	}
	free(a->array);
	a->array=b;
	a->size+=more_size;
}
int main()
{
	ARRAY a=array_create(100);
	printf("%d\n",array_size(&a));
	printf("%d\n",a.size);
	//in fact,array_size(&a) is better than a.size,it can protect the struct information.
	*array_at(&a,5)=4;
	printf("%d\n",*array_at(&a,5));
	array_free(&a);
	
	return 0;
}
