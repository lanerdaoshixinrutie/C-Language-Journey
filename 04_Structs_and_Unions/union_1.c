//union.
#include <stdio.h>
typedef union{
	int t;
	char ch[sizeof(int)];
}CHI;

int main()
{
	CHI chi;
	int i;
	chi.t=1234;
	
	for (i=0;i<sizeof(int);i++) {
		printf("%02hhX",chi.ch[i]);
	}
	printf("\n");
	
	return 0;
}