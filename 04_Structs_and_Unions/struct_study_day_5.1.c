#include <stdio.h>

struct point {
	int x;
	int y;
};
struct point getStruct(void);
void output(struct point p);

int main(void)
{
	struct point y={0,0};
	y=getStruct();
	output(y);
	
	return 0;
}
struct point getStruct(void) {
	struct point t;
	scanf ("%d %d",&t.x,&t.y);
	printf("%d %d\n",t.x,t.y);
	
	return t;
}
void output(struct point p) {
	printf("%d %d",p.x,p.y);
}