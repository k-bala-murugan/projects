#include"header.h"
struct st * duplicate(struct st *ptr)
{
	struct st
	{
		int roll;
		char name[20];
		float mark;
		struct st *next;
	};
	struct st *head=0;
	struct st *original=ptr;
	//struct st *copy=(struct st*)malloc(sizeof(struct st));
	//printf("Enter the data:");
	//scanf("%s %f",temp->name,&temp->mark);
	
	while(original!=0)
	{
		struct st *copy=(struct st*)malloc(sizeof(struct st));

		if(head==0)
		{
		copy->roll=original->roll;
		strcpy(copy->name,original->name);
		//copy->name=original->name;
		copy->mark=original->mark;
		copy->next=NULL;
		head=copy;
		}

		else
		{
		struct st *last=head;

		while(last->next!=NULL)
		{
			last=last->next;
		}

		copy->roll=original->roll;
		strcpy(copy->name,original->name);
                //copy->name=original->name;
                copy->mark=original->mark;
		copy->next=last->next;
		last->next=copy;
		}

		original=original->next;
	}

	return head;

}
	
