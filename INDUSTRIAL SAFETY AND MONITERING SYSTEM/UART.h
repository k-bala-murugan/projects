
#include <LPC21xx.H>
#include<string.h>


void uart0_init(unsigned int baud){

	PINSEL0|=0x5;

	U0LCR=0x83;

	switch(baud){	

		case 115200:U0DLL=32;	break;//PCLK=60MHz

		case 921600:U0DLL=4;	break;

		default:	U0DLL=32	;	

	}

	U0LCR=0x03;

}
/*void UART0_CONFIGURE()
{
PINSEL0 |=0X05;  // PO.0,PO.1    TX & RX 
U0LCR=0X83;
//(60000000)/(16*9600)	=>390 
U0DLL=134;		   //134
U0DLM=1;	 //1
U0LCR=0X3;
} */

void UART0_TX(unsigned char data)
{
while(((U0LSR>>5)&1)==0);
U0THR=data;
}



void UART0_STR(unsigned char *s)
{
while(*s)
{
UART0_TX(*s++);
}
}

void UART0_INTEGER(int n)
{
unsigned char arr[10];
signed char i=0;
if(n==0)
UART0_TX('0');
else
{
if(n<0)
{
UART0_TX('-');
n=-n;
}
while(n>0)
{
arr[i++]=n%10;
n=n/10;
}
for(--i;i>=0;i--)
UART0_TX(arr[i]+48);
}
}


 /*void uart0_tx_hex(int num){

	char buf[10];

	sprintf(buf,"%X",num);

	uart0_tx_string(buf);

}  */    

