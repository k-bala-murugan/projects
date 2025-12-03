#include<LPC21XX.H>
#include "delay.h"
#define TRIGGER 1<<10  
#define ECHO (IOPIN0&(1<<11))
unsigned int get_range(void);
void ultrasonic_init(void);
void send_pulse(void);
void can2_init(void);
typedef unsigned int u32;
typedef struct CAN2
{
	u32 id;
	u32 rtr;
	u32 dlc;
	u32 byteA;
	u32 byteB;
}CAN2_MSG;
void can2_tx(CAN2_MSG m1);
unsigned int DISTANCE;
int main()
{ 
  CAN2_MSG m1;
  can2_init();
		/*sending data frame*/
	while(1)
	{
	ultrasonic_init();
	DISTANCE = get_range();
	m1.id=0x0000011A;
	m1.rtr=0;//data frame
	m1.dlc=4;
	m1.byteA=DISTANCE;
	m1.byteB=0;
			
		can2_tx(m1);//data-frame
		delay_seconds(3);
	}
}
void ultrasonic_init(void)
{
 IODIR0 |=TRIGGER;
 T1TCR=0x00;
 T1PR=59;
}

void send_pulse(void)
{
 T1TC=T1PC=0;
 //T0PR=15;
 IOSET0=TRIGGER;
 delay_microseconds(10);
 IOCLR0=TRIGGER;
}

unsigned int get_range(void)
{
 unsigned int time=0;
 send_pulse();
 while(!ECHO);
 T1TCR=0x01;
 while(ECHO);
 T1TCR=0x00;
 time=T1TC;

 if(time<38000)
    time=time/59	;
 else
    time=0;

	return time;
}
void can2_init(void)
{
	PINSEL1|=0x00014000;//P0.23-->RD2 & P0.24-->TD2
	VPBDIV=1; //PCLK=60MHz
	C2MOD=0x1; //CAN2 into Reset  Mode 
	AFMR=0x2; //accept all receiving messages(data/remote)	
	C2BTR=0x001C001D; //B125Kbps @ PLCK=60MHz(BRP=Pclk/bit rate*16)
	C2MOD=0x0; //CAN1 into Normal Mode
}
void can2_tx(CAN2_MSG m1)
{
    C2TID1=m1.id;
	C2TFI1=(m1.dlc<<16);	
	if(m1.rtr==0) //if data frame
	{
		C2TFI1&=~(1<<30);//RTR=0
		C2TDA1=m1.byteA; //lower 4bytes of data
		C2TDB1=m1.byteB; //upper 4bytes of data
	}
	else
	{
		C2TFI1|=(1<<30); //RTR=1
	}
	C2CMR=(1<<0)|(1<<5);
	while((C2GSR&(1<<3))==0);//wait for data Xmission.
}

