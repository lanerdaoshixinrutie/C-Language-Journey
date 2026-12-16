//struct and function study.

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>

struct time{
	int day;
	int month;
	int year;
};

int numberOfDays(struct time d);
bool isleap(struct time d);

int main(int argc,char const *argv[])
{
	struct time tomorrow={0,0,0};
//one struct just can define once // error : tomorrow={0,0,0};
	struct time today;
	today=tomorrow;
	printf("please enter today time:");
	scanf("%d %d %d",&today.day,&today.month,&today.year);
	
	if ( today.day!=numberOfDays(today) ) {//the most common day.
		tomorrow.day=today.day+1;
		tomorrow.month=today.month;
		tomorrow.year=today.year;
	}
	else if (today.month==12) {//the last day in this month && this month isn't 12.
		tomorrow.day=1;
		tomorrow.month=1;
		tomorrow.year=today.year+1;
	}
	else {//the most special situation.
		tomorrow.day=1;
		tomorrow.month=today.month+1;
		tomorrow.year=today.year;
	}
	
	printf("The next day is %i-%i-%i.\n",tomorrow.day,tomorrow.month,tomorrow.year);
	
	return 0;
}

int numberOfDays(struct time d) {
	
	int days;
	const int dayspermonth[12]={31,28,31,30,31,20,31,31,30,31,30,31};
	
	if ( d.month=2 && isleap(d) ) {
		days=29;
	}
	else {
		days=dayspermonth[d.month-1];
	}
	
	return days;
}

bool isleap(struct time d) {
	bool leap=false;
	
	if ((d.year%4==0 && d.year%100!=0) || (d.year%400==0)) {
		leap=true;
	}
	
	return leap;
}