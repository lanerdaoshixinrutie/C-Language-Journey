//struct study.
#include <stdio.h>

//Area: struct
	//usually let struct located out of the function.
struct date {
		int month;
		int day;
		int year;
	};
	//anather struct,just want to get two variables.	
struct {
	int x;
	int y;
} p1,p2;
	// most common
struct name {
	int a;
	int b;
} p3,p4;//p3 and p4 all name,inner have the a and b value.
	
int main(int argc,char const *argv[])
{	
	//Area: local variables in Stake
	struct date today;
	today.month=07;
	today.day=31;
	today.year=2014;
	
	struct date today1 = {07,31,2014};
	struct date thismonth = {.month=7, .year=2014};
	
	//Area: output
	printf("Today's date is %i-%i-%i.\n",
			today1.month,today1.day,today1.year);
	printf("Today's date is %i-%i-%i.\n",
			thismonth.day,thismonth.month,thismonth.year);
			
	return 0;
}