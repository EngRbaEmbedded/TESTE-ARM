#include <tms470r1.h>

void espera (void)
{
	int i;
	for(i = 0; i<5000000; i++);
}


int main ()
{
	REG_32 GIODIR = 0x0000F0F0;
	while(1)
	{
		REG_32 GIODSET = 0x00001010;
		espera();
		//REG_32 GIODCLR = 0x00001010;
		//espera();
	}
}
