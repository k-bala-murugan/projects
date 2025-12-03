#include"header.h"
void sorting(struct st *ptr)
{
	int c,i,j;
	char op;
	struct st *temp=ptr;
	struct st val;
	int size=sizeof(struct st)-8;
	c=count(ptr);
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
				temp=ptr;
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
		show(ptr);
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
		 show(ptr);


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
		 show(ptr);

	}
	else
	{
		printf("\nINVALID OPTION");
	}


}
