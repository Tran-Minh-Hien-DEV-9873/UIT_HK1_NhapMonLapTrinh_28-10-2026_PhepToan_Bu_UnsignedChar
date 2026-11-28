#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) 
{
	
	unsigned char a = 52;
	
	unsigned char b = ~a;
	
	printf("%u", (unsigned int)b);
	
	return 0;
}
