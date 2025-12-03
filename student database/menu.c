
#include"header.h"

struct st *hptr=0;
int list[300]={0};
int i=1;
int main()
{	
//	int i=1;
	struct st *sort;
	while(i)
	{ 

	char op;
	printf("\n");
	printf(" _______________________________________ \n");
	printf("|                                       |\n");
	printf("|     *****STUDENT RECORD MENU*****     |\n");
	printf("|_______________________________________|\n");
	printf("|                                       |\n");
	printf("| a/A : add new record                  |\n");
	printf("| d/D : delete a record                 |\n");
	printf("| s/S : show the list                   |\n");
	printf("| m/M : modify the data                 |\n");
	printf("| v/V : save                            |\n");
	printf("| e/E : exit                            |\n");
	printf("| t/T : sort the list                   |\n");
	printf("| l/L : delete all the records          |\n");
	printf("| r/R : reverse the list                |\n");
	printf("|_______________________________________|\n");
	printf("Enter the choice:");
	scanf(" %c",&op);

	if((op=='a')||(op=='A'))   //add new data
	{
		add(&hptr);
	}
	else if((op=='d')||(op=='D'))   //delete particular data 
	{
		del(&hptr);
	}
	else if((op=='s')||(op=='S'))//show all data
        {
		show(hptr);
                
        }
	else if((op=='m')||(op=='M')) //modify the data
        {
		modify(&hptr);
        }
	else if((op=='v')||(op=='V'))   //save the data
        {
		save(hptr);
        }
	else if((op=='e')||(op=='E'))     //exit function
        {
		printf("\n");
		printf(" ________________________________\n");
		printf("|                                |\n");
		printf("| S/s:save and exit              |\n");
		printf("| E/e:exit without saving        |\n");
		printf("|________________________________|\n");
		printf("Enter:");
		scanf(" %c",&op);
		if((op=='s')||(op=='S'))
		{
			save(hptr);
			printf("\nExited...........\n");
			i=0;
		}
		else
			printf("Exited..........\n");
			i=0;

        }
	else if((op=='t')||(op=='T'))    //sorting the list
        {
	
		struct st *dup=duplicate(hptr); 
		sorting(dup);

        }
	else if((op=='l')||(op=='L'))   //delete all data
        {
		del_all(&hptr);
        }
	else if((op=='r')||(op=='R'))  //reverse the link
        {
		if(hptr!=0)
		{
			printf("\n ____________________________________");
			printf("\n|        |                    |      |");
			printf("\n| Rollno |   STUDENT NAME     | MARK |");
			printf("\n|________|____________________|______|");
		rev_print(hptr);
		}
		
		else
			printf("\nNO DATA");
        }
	else
	{
		printf("INVALID OPTION");
		
	}


			
	}                     //loop end
}                 //program end



/*-------------------------------------------------------------------------------------------------*/


/*void add(struct st **ptr)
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
}*/

/*__________________________________________________________________________________________*/


/*void rev_link(struct st **ptr)
{	
	int c=count(*ptr);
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


/*__________________________________________________________________________________________*/

/*void del_all(struct st **ptr)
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

_____________________________________________________________________________________________*/

/*void save(struct st *ptr)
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


_____________________________________________________________________________________________*/


/*void show(struct st *ptr)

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

______________________________________________________________________________________________*/

/*void del(struct st **ptr)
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

_______________________________________________________________________________________________*/


/*void sorting(struct st **ptr)
{
	int c,i,j;
	char op;
	struct st *temp=*ptr;
	struct st val;
	int size=sizeof(struct st)-8;
	c=count(*ptr);
	struct st **p=(struct st**)malloc(c*sizeof(struct st*));
	for(i=0;i<c;i++)
	{
		p[i]=temp;
		temp=temp->next;
	}
	printf(" ___________________________________\n");
        printf("|                                   |\n");
        printf("| Enter:                            |\n");
        printf("| R/r : To search rollno            |\n");
        printf("| N/n : To search name              |\n");
        printf("| P/p : To search marks             |\n");
        printf("|___________________________________|\n");
        printf("Enter the choice:");
        scanf(" %c",&op);

	if((op=='R')||(op=='r'))
	{
		struct st*last;
       		if(ptr!=0)
		{
			for(i=0;i<c-1;i++)
                        {
				temp=*ptr;
				while(temp->next!=0)
				{
					last=temp;
					temp=temp->next;
					if((temp->roll)<(last->roll))
					{
						memcpy(&val.roll,&temp->roll,size);
                                                memcpy(&temp->roll,&last->roll,size);
						memcpy(&last->roll,&val.roll,size);
					}
       				}
                        }
                }
		printf("\nSORTING COMPLETED[R]....");
	}

	else if((op=='n')||(op=='N'))
	{
		for(i=0;i<c-1;i++)
		{
			for(j=0;j<c-i-1;j++)
			{
				if(strcmp(p[j]->name,p[j+1]->name)>0)
				{
					memcpy(&val,p[j],size);
					memcpy(p[j],p[j+1],size);
					memcpy(p[j+1],&val,size);
				}
			}
		}
		printf("\nSORTING COMPLETED[N]....");

	}
	else if((op=='p')||(op=='P'))
	{
		for(i=0;i<c-1;i++)
		{
			for(j=0;j<c-i-1;j++)
			{
				if((p[j]->mark) < (p[j+1]->mark))
				{
					memcpy(&val,p[j],size);
					memcpy(p[j],p[j+1],size);
					memcpy(p[j+1],&val,size);
				}
			}
		}
		printf("\nSORTING COMPLETED[P]....");

	}
	else
	{
		printf("\nINVALID OPTION");
	}

}

______________________________________________________________________________________*/

/*int count(struct st *ptr)
{
	int c=0;
	while(ptr!=0)
	{
		++c;
		ptr=ptr->next;
	}
	return c;
}

_______________________________________________________________________________________*/

/*void modify(struct st **ptr)
{
        char op;
        int n;
        struct st *last, *temp=*ptr;
	struct st **display=(struct st**)malloc(100*sizeof(struct st*));
	printf("\n");
        printf(" ___________________________________\n");
        printf("|                                   |\n");
        printf("| Enter:                            |\n");
        printf("| R/r : To search rollno            |\n");
        printf("| N/n : To search name              |\n");
        printf("| P/p : To search marks             |\n");
        printf("|___________________________________|\n");
	printf("Enter the choice:");
	scanf(" %c",&op);

        if((op=='R')||(op=='r'))    //modify rollno basis
        {
                printf("\nEnter rollno:");
                scanf("%d",&n);

        while(temp!=0)
        {
                if(temp->roll==n)
                {
                        printf("\n%d %s %f",temp->roll,temp->name,temp->mark);
			printf("\n");
                        printf(" ___________________________________\n");
                        printf("|                                   |\n");
                        printf("| Enter:                            |\n");
                        printf("| N/n : To modify the name          |\n");
                        printf("| M/m : to modify the mark          |\n");
                        printf("|___________________________________|\n");
			printf("Enter choice:");
                        scanf(" %c",&op);
                        if((op=='n')||(op=='N'))
                        {
                                printf("Enter data:");
                                scanf("%s",temp->name);
				printf("\n Name Modified ...");
				return;

                        }
                        else if((op=='m')||(op=='M'))
                        {
                                printf("Enter data:");
                                scanf("%f",&temp->mark);
                                printf("\n Mark modified ...");
				return;
                        }
                }
                else
                {
                        temp=temp->next;
                }
               
        }
	 printf("\n ROLLNO DOESN'T EXIST");

        }

        ***************************************************************************************

        else if((op=='N')||(op=='n'))   // Modify name basis
        {
                int i=0; // for position of array--> display[0]
                int flag=0;
                char name[20];
                struct st *check=*ptr;
		//struct st **display=(struct st**)malloc(100*sizeof(struct st*));
                printf("\nEnter the name:");
                scanf("%s",name);
                while(check!=0)
                {
                        if(strcmp(check->name,name)==0) // for checking the name name exist or not
			{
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
                
                
                        if(flag==1)//condition for single data exist
                        {
				while(temp!=0)
				{
                                if(strcmp(temp->name,name)==0)
                                {
                                        printf("\n%d %s %f\n",temp->roll,temp->name,temp->mark);
                                        printf(" ___________________________________\n");
                                        printf("|                                   |\n");
                                        printf("| Enter:                            |\n");
                                        printf("| N/n : To modify the name          |\n");
                                        printf("| M/m : to modify the mark          |\n");
                                        printf("|___________________________________|\n");
					printf("Enter choice:");
                                        scanf(" %c",&op);
                                        if((op=='n')||(op=='N'))
                                        {
                                                printf("Enter data:");
						scanf("%s",temp->name);
                                                printf("\n Name Modified ...");
						return;
                                        }
                                        else if((op=='m')||(op=='M'))
                                        {
                                                printf("Enter data:");
                                                scanf("%f",&temp->mark);
                                                printf("\n Mark modified ...");
						return;
                                        }

                                }
                                else
                                {
                                
                                        temp=temp->next;
                                }
				}
                        }
                        else if(flag>1)// if more than one similar data
                        {
                                int n;
                                //show the similar data list
                                for(i=0;i<flag;i++)
                                printf("\n%d %s %f",display[i]->roll,display[i]->name,display[i]->mark);

                                printf("\nEnter rollno to modify:");
                                scanf("%d",&n);
                                while(temp!=0)
                                {
					//if similar data exist means to modify using rollno basis
                                        if(temp->roll==n)
                                        {
                                                printf("\n%d %s %f\n",temp->roll,temp->name,temp->mark);
                                                printf(" ___________________________________\n");
                                                printf("|                                   |\n");
                                                printf("| Enter:                            |\n");
                                                printf("| N/n : To modify the name          |\n");
                                                printf("| M/m : to modify the mark          |\n");
                                                printf("|___________________________________|\n");
						printf("Enter choice:");
                                                scanf(" %c",&op);
                                                if((op=='n')||(op=='N'))
                                                {
                                                        printf("Enter data:");
                                                        scanf("%s",temp->name);
                                                        printf("\n Name Modified ...");
							return;
                                                }
                                                else if((op=='m')||(op=='M'))
                                                {
                                                        printf("Enter data:");
                                                        scanf("%f",&temp->mark);
                                                        printf("\n Mark modified ...");
							return;
                                                }
                                        }
                                        else
                                        {
                                                temp=temp->next;
                                        }
                                }
                        }
			 else
                        {
                                printf("data doesn't exist....check again");
                                return;
                        }
                }
        

        *****************************************************************************************

        else if((op=='p'||op=='P'))  // modify mark basis
        {
                int i=0; // for position of array--> display[0]
                int flag=0;
                float n;
		//struct st **display=(struct st**)malloc(100*sizeof(struct st*));
		struct st *check=*ptr;
                printf("\nEnter the mark:");
                scanf("%f",&n);
                while(check!=0)
                {
                        if(check->mark==n) // for checking the name name exist or not
                        {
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
                        if(flag==1)
                        {
                                if(temp->mark==n)
                                {
                                        printf("\n%d %s %f",temp->roll,temp->name,temp->mark);
					printf("\n");
                                        printf(" ___________________________________\n");
                                        printf("|                                   |\n");
                                        printf("| Enter:                            |\n");
                                        printf("| N/n : To modify the name          |\n");
                                        printf("| M/m : to modify the mark          |\n");
                                        printf("|___________________________________|\n");
					printf("Enter choice:");
                                        scanf(" %c",&op);
                                        if((op=='n')||(op=='N'))
                                        {
                                                printf("Enter data:");
                                                scanf(" %s",temp->name);
                                                printf("\n Name Modified ...");
                                                return;

                                        }
                                        else if((op=='m')||(op=='M'))
                                        {
                                                printf("Enter data:");
                                                scanf("%f",&temp->mark);
                                                printf("\n Mark modified ...");
                                                return;
                                        }

                                }
				 else
                                {
                                       // last=temp;
                                        temp=temp->next;
                                }
                        }
                        else if(flag>1)
                        {
                                int n;
                                //show the similar data list
                                for(i=0;i<flag;i++)
                                printf("\n%d %s %f",display[i]->roll,display[i]->name,display[i]->mark);
                                printf("\nEnter rollno to modify:");
                                scanf("%d",&n);
                                while(temp!=0)
                                {
                                        //if similar data exist means to modify using rollno basis
                                        if(temp->roll==n)
                                        {
                                                printf("\n%d %s %f\n",temp->roll,temp->name,temp->mark);
                                                printf(" ___________________________________\n");
                                                printf("|                                   |\n");
                                                printf("| Enter:                            |\n");
                                                printf("| N/n : To modify the name          |\n");
                                                printf("| M/m : to modify the mark          |\n");
                                                printf("|___________________________________|\n");
                                                scanf(" %c",&op);
						if((op=='n')||(op=='N'))
                                                {
                                                        printf("Enter data:");
                                                        scanf("%s",temp->name);
                                                        printf("\n Name Modified ...");
                                                        return;
						}
                                                else if((op=='m')||(op=='M'))
                                                {
                                                        printf("Enter data:");
                                                        scanf("%f",&temp->mark);
                                                        printf("\n Mark modified ...");
                                                        return;
                                                }
                                        }
                                        else
                                        {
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
*/
