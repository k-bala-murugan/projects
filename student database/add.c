//int list[500]={0};
#include"header.h"
void add(struct st **ptr)
{
	struct st *temp=(struct st*)malloc(sizeof(struct st));
	printf("Enter the data:");
	scanf("%s %f",temp->name,&temp->mark);
	if(*ptr==0)
	{
		temp->roll=1;
		temp->next=*ptr;
		*ptr=temp;
		list[1]=1;
	}
	else
	{
		int i=1;
		struct st *last=*ptr;
		while(last->next!=NULL)
		{
			last=last->next;
		}
		temp->next=last->next;
		last->next=temp;
		while(list[i]!=0)
		{
			i++;
		}
		temp->roll=i;
		list[i]=1;
	}
}
	
