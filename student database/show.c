#include"header.h"  
void show(struct st *ptr)

{
	if(ptr!=0)
	{
	printf("\n ____________________________________");
	printf("\n|        |                    |      |");
	printf("\n| Rollno |   STUDENT NAME     | MARK |");
	printf("\n|________|____________________|______|");
	}
	else
	{
		printf("\nNO DATA");
	}
	while(ptr!=0)
	{
		
		printf("\n|        |                    |      |");
		printf("\n|%-8d|%-20s|%-6.2f|",ptr->roll,ptr->name,ptr->mark);
		printf("\n|________|____________________|______|");

		ptr=ptr->next;
	}
}
