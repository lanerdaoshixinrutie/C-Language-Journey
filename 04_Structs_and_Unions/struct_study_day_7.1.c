#include <stdio.h>

struct point {
	int x;
	int y;
};
struct rectangle{
	struct point pt1;
	struct point pt2;
};

void print(struct rectangle m) {
	printf("<%d,%d> to <%d,%d>\n",m.pt1.x,m.pt1.y,m.pt2.x,m.pt2.y);
}

int main()
{
	int i;
	struct rectangle t[]={
						 {{1,2},{3,4}},
						 {{5,6},{7,8}}};
	for (i=0;i<2;i++) {
		print(t[i]);
	}
	return 0;
}