/* main_nodeB_RX.c */
#include<LPC21XX.H>
//#include "header.h"
#include "delay.h"
#include "uart.h"
#include "lcd.h"
#define LED 1<<16
#define DOOR 1<<17;
typedef unsigned int u32;
typedef struct CAN2
{
	u32 id;
	u32 rtr;
	u32 dlc;
	u32 byteA;
	u32 byteB;
}message;
void can2_init(void);
void can2_rx(message *m1);
void delay_s(unsigned int ms)
{
T0PR=15000000-1;
T0TCR=0X01;
while(T0TC<ms);
T0TCR=0x03;
T0TCR=0x00;
}

int main()
{
u32 ID1=0x0000011A;	//ultrasonic
u32 ID2=0x0000011B;	//RFID
u32 ID3=0x0000011C;	//LDR
message m1;
init();								 					
can2_init();
uart0_init(115200);
IODIR0|=LED|DOOR;
 
 UART0_STR("CHECK");
 delay_milliseconds(500);
    command(0x01);
	command(0x80);
	string("DISTANCE:");
	command(0xc0);
	string("NO OBJECT");
    command(0x94);
    string("WAITING");
	command(0xD4);
	string("LIGHT : ");;

while(1)
{
 //string("test lcd");
 UART0_STR("TEST UART");
 	
	
 can2_rx(&m1);
 if(m1.rtr==0)
 {
 
 UART0_STR("rtr");		 
 if(ID1==m1.id)		  //ULTRASONIC 
 {
    command(0x89);
    string("          ");
	command(0x89);
	integer(m1.byteA);
	if(m1.byteA<=50)
	{
	command(0xc0);
	string("DETECTED  ");
	}
	delay_milliseconds(500);
 }
 else if(ID2==m1.id)	 //RFID 
 {
  
 UART0_STR("ID2");
 if(m1.byteA==1)
 {

 command(0x94);
 string("MEM 1: ");
command(0x9b);
 string("OPENED  ");
 IOSET0=DOOR;
 delay_seconds(5);
 IOCLR0=DOOR;
 command(0x9b);
 string("CLOSED  ");
 }
 else if(m1.byteA==2)
 {

 command(0x94);
 string("MEM 2: ");
command(0x9b);
 string("OPENED  ");
 IOSET0=DOOR;
 delay_seconds(5);
 command(0x9b);
 IOCLR0=DOOR;
 string("CLOSED  ");
 }
 else if(m1.byteA==3)
 {

 command(0x94);
 UART0_STR("  MEMBER3  ");
 string("MEM 3: ");
 command(0x9b);
 string("OPENED  ");
 IOSET0=DOOR;
 delay_seconds (5);
 command(0x9b);
 IOCLR0=DOOR;
 string("CLOSED  ");
 }
 else if(m1.byteA==0)	
 {
 
 command(0x94);
 string("NO ID: ");
 UART0_STR("NO member");
 command(0x9b);
 string("NO ENTRY  ");
 }
 } 
  else if(ID3==m1.id)		 //LDR 
 {
 if(m1.byteA==1)
 {
  IOCLR0=LED; 
  command(0xDC);
  string("ON ");
  UART0_STR("ON ");
 }
 else if(m1.byteA==0)
 {
 IOSET0=LED;

 command(0xDC);
 string("OFF");
  UART0_STR("off");

 }
 }
 }
 }
 }
void can2_init(void)
{
	PINSEL1|=0x00014000;//P0.23-->TD2 & P0.24-->RD2
	VPBDIV=1; //PCLK=60MHz
	C2MOD=0x1; //CAN1 into Reset  Mode 
	AFMR=0x2; //accept all receiving messages(data/remote)
	C2BTR=0x001C001D; //B125Kbps @ PLCK=60MHz
	C2MOD=0x0; //CAN1 into Normal Mode
}

void can2_rx(message *m1)
{
	while((C2GSR&0x1)==0);//waiting untill message received
	m1->id=C2RID;
	m1->dlc=(C2RFS>>16)&0xF;
	m1->rtr=(C2RFS>>30)&0x1;
	if(m1->rtr==0)
	{ 
	//if data frame
	m1->byteA=C2RDA;
	m1->byteB=C2RDB;
	}
	C2CMR=(1<<2);//free receiver buffer(imp)
}
 

