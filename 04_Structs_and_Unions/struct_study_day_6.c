//struct and pointer.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct date{
	int day;
	int month;
	int year;
}v1,v2;

int main()
{
	struct date *p1=&v1;//you can't write &date,
	v1.day=5;
	(*p1).month=6;
	p1->day=6;
	
	printf("%i\n",p1->day);//p1.day and p1-> v1.day all false.
	return 0;
}