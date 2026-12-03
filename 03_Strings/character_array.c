//character array.
#include <stdio.h>

int main()
{
	char **pointer=NULL;
		//pointer who towards another pointer.
	char array[][10]={};//array[0]-->char[10].
		//in Stack.
		//two dimentional array or double dimentional array.
		//By scaning it from the perspective of linear algebra,it's a breathtaing spactacle without doubt.
		//the second dimention must have current numbers area,otherwise,the compiler will not allow to pass it .
			//it will sais that: " array has incomplete element type ' char [] ' ".
	char *array_one[]={
		
	};
		//Stack-->char *array_one[].
		//characters in it --> constant area / pointer will save their address./can't destory these characters.
		//the RAM through malloc --> the data of characters in Heap.
		//we can't evaluate the specific size of characters in contrast char array[][].
		
	return 0;
}
int main(int argc,char const *argv[]) {}
	//argv[0] is the command itself.
		//int argu-->argument count.
		//char const *argv[]--> argument vector.
	