#include"header.h"
void modify(struct st **ptr)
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

        /****************************************************************************************/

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
        

        /*****************************************************************************************/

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
                        if(check->mark==n) // for checking the sqame name exist or not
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

