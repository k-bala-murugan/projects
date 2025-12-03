#include<stdio.h>
#include<stdlib.h>
#include<string.h>
//#include"menu.c"
struct st	
{
	int roll;
	char name[20];
	float mark;
	struct st *next;
};
extern int list[300];
void rev_print(struct st*);
//void rev_link(struct st **);
void del_all(struct st **);
void save(struct st *);
void show(struct st *);
void add(struct st **);
void del(struct st **);
int count(struct st *);
void sorting(struct st *);
void modify(struct st **);
struct st* duplicate(struct st *);
