//struct pointer and array.
#include <stdio.h>

struct point {
	int x;
	int y;
};
struct rectangle{
	struct point pt1;
	struct point pt2;
};

int main()
{
	struct rectangle m;
	m.pt1.x=1;
	m.pt1.y=2;
	m.pt2.x=3;
	m.pt2.y=4;
	m
	struct rectangle t,*pointer;
	pointer=&t;
	t.pt1.x=5;
	pointer->pt1.x=6;
	(t.pt1).x=7;
	(pointer->pt1).x=8;
	
	printf("%i-%i-%i-%i\n",m.pt1.x,m.pt1.y,m.pt2.x,m.pt2.y);
	printf("%i\n",pointer->pt1.x);
	printf("%i\n",*pointer.pt1.x);
	return 0;
}