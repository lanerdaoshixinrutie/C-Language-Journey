#include <stdio.h>

struct point {
	int x;
	int y;
};

struct point *getstruct(struct point *p);
void output(struct point p);
void print(const struct point *p);
int main()
{
	struct point t={5,2};
	getstruct(&t);
	output(t);
	output(*getstruct(&t));//return p is a pointer.
	print(&t);
	
	return 0;
}
struct point* getstruct(struct point *p) {
	scanf("%d %d",&p->x,&p->y);
	printf("%d %d\n",p->x,p->y);
	return p;
}
void output(struct point p) {
	printf("%d %d\n",p.x,p.y);
}
void print(const struct point *p) {//
	
}