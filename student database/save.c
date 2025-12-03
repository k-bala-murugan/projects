#include"header.h"
void save(struct st *ptr)
{
	struct st *temp=ptr;
	FILE *fp=fopen("student_data.txt","w");
	while(temp!=0)
	{
		fprintf(fp,"%d %s %f\n",temp->roll,temp->name,temp->mark);
		temp=temp->next;
	}
	fclose(fp);
	printf("\nData successfully saved ...");
}
