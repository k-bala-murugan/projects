#include"header.h"

void rev_print(struct st *ptr)
{
	
	
	if(ptr!=0)
	{
		rev_print(ptr->next);
		printf("\n|        |                    |      |");
		printf("\n|%-8d|%-20s|%-6.2f|",ptr->roll,ptr->name,ptr->mark);
		printf("\n|________|____________________|______|");
	}
}
/*
void rev_link(struct st **ptr)
{	
	int i,c=count(*ptr);
	struct st **p=(struct st**)malloc(c*sizeof(struct st*));
	struct st *temp=*ptr;
	for(i=0;i<c;i++)
	{
		p[i]=temp;
		temp=temp->next;
	}
	p[0]->next=0;
	for(i=1;i<c;i++)
		p[i]->next=p[i-1];

	*ptr=p[i-1];

	printf("\ndatalink reversed...");
}*/


