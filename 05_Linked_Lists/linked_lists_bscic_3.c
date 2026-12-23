#ifndef _ARRAY_H_//include guards.//if not define.
#define _ARRAY_H_//include guards.

typedef struct {
	int *array;
	int size;
} ARRAY;

ARRAY array_create (int init_size) {
	ARRAY a;
	a.size=init_size;
	a.array=(int*)malloc(a.size*sizeof(int));
	return a;
}
void array_free(ARRAY *a) {
	free(a->array);
	a->array=NULL;
	a->size=0;
}
int main()
{
	ARRAY a = array_create(100);
	array_free(&a);
	
	return 0;
}
#endif//include guards.