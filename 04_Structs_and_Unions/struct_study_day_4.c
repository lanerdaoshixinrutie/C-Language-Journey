//struct study.
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

/*struct one{
	int a;
	int b;
	int c;
};//they are not initializing,in the main function,we should initialize these variables.
int main(int argc,char const *argv[])
{
//	struct one first={3,2,5,};//like array.
//  struct one second={.a=4,.c=6};//define currently.//b=0 
	
	struct one t;
	t=(struct one){3,5,6};
	
	struct one m;
	m=t;
	
	struct one *pointer=&t;
	
	printf("%i-%i-%i\n",t.a,t.b,t.c);
	printf("%i-%i-%i\n",m.a,m.b,m.c);
	
	printf("%p\n",pointer);//&t
	printf("%p\n",++pointer);//different 12 dtypes.over the struct goto another place.

	return 0;
}
*/
//struct and function.
//struct as parameter when use function.
struct time{
	int day;
	int month;
	int year;
};

bool islead(struct time t);
int dayoflast(struct time t);

int main(int argc,char const *argv[])
{
	struct time t,m;
	printf("please initialize the data:");
	scanf("%d %d %d",&t.day,&t.month,&t.year);
	
	if (t.month != dayoflast(struct time t) ) {
		m.day=t.day+1;//usually
		m.month=t.month;
		m.year=t.year;
	}
	else if(t.month=12) {
		m.day=1;//12.31
		m.month=1;
		m.year=t.year+1;
	}
	else {
		m.day=1;//anather month
		m.month=t.month+1;
		m.year=t.year;
	}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}