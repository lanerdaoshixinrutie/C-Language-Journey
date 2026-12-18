//typedef.
/*#include <stdio.h>
typedef struct adate{
	int m;
	int n;
	int c;
} date;
typedef s
int main()
{
	date t={4,3,3};
	
	return 0;
}
*/
#include <stdio.h>

typedef char* Strings[10];   // Strings = 10个字符串指针的数组类型

int main()
{
    Strings names = {
        "Alice",
        "Bob",
        "Charlie",
        "David",
        "Eve"
    };
    // without draw place is  NULL

    for (int i = 0; i < 10; i++)
    {
        if (names[i] != NULL)
        {
            printf("names[%d] = %s\n", i, names[i]);
            printf("  address: %p\n", (void*)names[i]);
        }
        else
        {
            printf("names[%d] = (null)\n", i);
        }
    }

    return 0;
}