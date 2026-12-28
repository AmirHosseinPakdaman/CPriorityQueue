#include <stdio.h>
#include <stdlib.h>

void insert(int,int);
int delete();
void display();

struct node
{
    int priority;
    int info;
    struct node *next;
};

struct node *start = NULL;
struct node *q = NULL;
struct node *temp = NULL;
struct node *new = NULL;

void insert(int i,int p)
{
    int item,prio;
    item = i;
    prio = p;
    new=(struct node*)malloc(sizeof(struct node));
    new->info=item;
    new->priority=prio;
    new->next=NULL;
    if(start==NULL )
    {
        start=new;
    }
    else if(start!=NULL&&prio<=start->priority)
    {
        new->next=start;
        start=new;
    }
    else
    {
        q=start;
        while(q->next != NULL && q->next->priority<=prio)
        {
            q=q->next;
        }
        new->next=q->next;
        q->next=new;
    }
}
int delete()
{
    if(start==NULL)
    {
        return NULL; 
    }
    else
    {
        new=start;
        int information = new->info;
        start=start->next;
        free(start);
        return information;
    }
}
void display()
{
    temp=start;
    if(start==NULL)
        printf("QUEUE IS EMPTY\n");
    else
    {
        printf("QUEUE IS:\n");
        if(temp!=NULL)
        for(temp=start;temp!=NULL;temp=temp->next)
        {
            printf("\n%d priority =%d\n",temp->info,temp->priority);
            //temp=temp->next;
        }
    }
}
int main(int argc, char** argv) 
{
    insert(1,1);
    insert(2,2);
    insert(3,3);
    display();
    printf("%d\n",delete());
    getch();
    return (EXIT_SUCCESS);
}

