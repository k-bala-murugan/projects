#include"header.h"
void del_all(struct st **ptr)
{
	struct st *temp;
	int n;
	while(*ptr!=0)
	{
		temp=*ptr;
		n=temp->roll;
		list[n]=0;
		*ptr=temp->next;
		free(temp);	
	}
	printf("\nALL DATA DELETED");

}

