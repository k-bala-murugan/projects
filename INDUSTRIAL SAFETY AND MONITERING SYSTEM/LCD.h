#include<stdio.h>
#define LCD_D 0XFF<<0
#define RS 1<<8
#define E 1<<9
void init(void);
void command(unsigned char);
void data(unsigned char);
void integer(int);
void _float(float);
void cgram_write(unsigned char);
void string(unsigned char*);

void cgram_write(unsigned char nbytes)
{
unsigned char i;
command(0x40);
for (i=0;i<nbytes;i++)
data(cgram_lut[i]);
}

void string(unsigned char *s)
{
int c=0;
while(*s)
{
data(*s++);
c++;
if(c==16)
command(0xc0);
}
}

void integer(int n)
{
unsigned char arr[5];
signed char i=0;
if(n==0)
data('0');
else
{
if(n<0)
{
data('-');
n=-n;
}
while(n>0)
{
arr[i++]=n%10;
n=n/10;
}
for(--i;i>=0;i--)
data(arr[i]+48);
}
}

void _float(float f)
{
int temp;
temp=f;
data(temp);
data('.');
temp=(f-temp)*100;
data(temp);
}

void init(void)
{
IODIR0=LCD_D|RS|E;
command(0x01);
command(0x02);
command(0x0c);
command(0x38);
}

void command(unsigned char cmd)
{
IOCLR0=LCD_D;
IOSET0=cmd;
IOCLR0=RS;
IOSET0=E;
delay_milliseconds(2);
IOCLR0=E;
}

void data(unsigned char d)
{
IOCLR0=LCD_D;
IOSET0=d;
IOSET0=RS;
IOSET0=E;
delay_milliseconds(2);
IOCLR0=E;
}

