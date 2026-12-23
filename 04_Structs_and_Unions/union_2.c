//union study day2
#include <stdio.h>

typedef union {
	int c;
	char ch[sizeof(int)];//4 bytes.
}CHI;//point same physical memory address.

int main()
{
	CHI chi;
	int m;
	chi.c=1234;//0x000004D2(Hexadecimal)
	for (m=0;m<sizeof(int);m++) {
		printf("%02hhX",chi.ch[m]);//my cpu is little endian.
		//ch[0]    0xD2		the lower types saved in lower address.
		//ch[1]    0x04
		//ch[2]    0x00
		//ch[3]	   ox00
	}
	printf("\n");
	
	return 0;
}