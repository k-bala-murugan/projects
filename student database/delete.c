#include"header.h"
void del(struct st **ptr)
{
	char op;
		printf("\n");
         	printf(" ________________________________\n");
                printf("|                                |\n");
                printf("| R/r:enter roll to del          |\n");
                printf("| N/n:enter name to del          |\n");
                printf("|________________________________|\n");
                printf("Enter:");
		scanf(" %c",&op);

	struct st *last,*temp=*ptr;
	if((op=='r')||(op=='R')) //rollno based deletion
	{
		int n;
		printf("enter the rollno:");
		scanf("%d",&n);
		while(temp!=0)
		{
			if(temp->roll==n)
			{
				if(temp==*ptr)
				*ptr=temp->next;
			else
				last->next=temp->next;
			free(temp);
			list[n]=0;
			printf("\nParticular data deleted ....");
			return;
			}
			else
			{
				last=temp;
				temp=temp->next;
			}
		}
	}
	else if((op=='n')||(op=='N'))// name based deletion
	{
		int i=0;
		int flag=0;
		char name[20];
		struct st **display=(struct st**)malloc(100*sizeof(struct st*));
		struct st *check=*ptr;
		printf("enter the name:");
		scanf("%s",name);
		while(check!=0)
		{
			if(strcmp(check->name,name)==0) // for checking the name name exist or not
			{
				//struct st **display=(struct st**)malloc(100*sizeof(struct st*));
				display[i]=check;//to store the same name data
				check=check->next;
				i++;
				flag++;
			}
			else
			{
				check=check->next;
			}
		}
		while(temp!=0)
		{
			if(flag==1)//delete single data
			{
				if(strcmp(temp->name,name)==0)
				{
					if(temp==*ptr)
						*ptr=temp->next;
					else
						last->next=temp->next;
					
					int n=temp->roll;
					list[n]=0;
					free(temp);
					printf("\nparticular data deleted....");
					return;
				}
				else
				{
					last=temp;
					temp=temp->next;
				}
			}
			else if(flag>1)// if more than one similar data
			{
				//show the similar data list
				for(i=0;i<flag;i++)
				printf("\n%d %s %f",display[i]->roll,display[i]->name,display[i]->mark);
				int n;
				printf("\nchoose the rollno to delete:");

				scanf("%d",&n);//get input to delete rollno basis
				while(temp!=0)
				{
					if(temp->roll==n)
					{
						if(temp==*ptr)
							*ptr=temp->next;
						else
							last->next=temp->next;
						free(temp);
						list[n]=0;
						printf("\ndeletion completed");
						return;
					}
					else
					{
						last=temp;
						temp=temp->next;
					}
			       	}
			}
			else
			{
				printf("\ndata doesn't exist....check again");
				return;
			}
		}
	}
}

