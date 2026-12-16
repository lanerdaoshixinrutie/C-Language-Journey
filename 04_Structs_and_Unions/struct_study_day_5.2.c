#include <stdio.h>

struct time {
	int day;
	int month;
	int year;
}myday;
int main()
{
	struct time *p=&myday;
	(*p).day=12;
	p->day=12;
	printf("%i",*p);
	
	return 0;
}