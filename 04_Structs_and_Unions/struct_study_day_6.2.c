//struct and array.
#include <stdio.h>

struct date{
	int x;
	int y;
};
int main()
{
	struct date dates1[100];
	struct date dates2[]={
		{1314,520,},{53,32,}
	//		dates[0] dates[1]
	};
	return 0;
}