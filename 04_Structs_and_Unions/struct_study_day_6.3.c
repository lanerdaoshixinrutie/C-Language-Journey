#include <stdio.h>
struct time {
	int second;
	int minute;
	int hour;
};
struct time* pointer(struct time *p);
struct time bright(struct time p);
int main()
{
	struct time array1[5]={
		{13,23,24},{59,59,12},{59,24,21},{43,59,24},{59,0,12}
	};
	
	for (int i=0;i<5;i++) {
		printf("%d-%d-%d\n",array1[i].second,array1[i].minute,array1[i].hour);
		pointer(&array1[i]);//change original date.
		printf("%d-%d-%d\n",array1[i].second,array1[i].minute,array1[i].hour);
	}
	printf("\n");
	
	for (int i=0;i<5;i++) {
		printf("%d-%d-%d\n",array1[i].second,array1[i].minute,array1[i].hour);
		array1[i]=bright(array1[i]);//can't change struct original date.
		printf("%d-%d-%d\n",array1[i].second,array1[i].minute,array1[i].hour);
	}
	return 0;
}
struct time* pointer(struct time *p) {
	++p->second;
	if (p->second!=60 && p->minute!=59) {
		p->second=p->second;
	}
	else if (p->second==60 && p->minute!=59) {
		p->second=0;
		++p->minute;
	}
	else {
		p->second=0;
		p->minute=0;
		p->hour=p->hour+1;
	}
	return p;
}
struct time bright(struct time p) {
	++p.second;
	if (p.second!=60 && p.minute!=59) {
		p.second=p.second;
	}
	else if (p.second==60 && p.minute!=59) {
		p.second=0;
		++p.minute;
	}
	else {
		p.second=0;
		p.minute=0;
		p.hour=p.hour+1;
	}
	return p;
}
