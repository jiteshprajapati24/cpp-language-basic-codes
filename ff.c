#include<stdio.h>
#include<stdlib.h>
int roll,seme,sm;
int x=0;
struct student
{
    int rno;
    int sem;
    int marks;
    struct student *next;
}*nn,*first=NULL,*last=NULL;
void creation()
{
    do
    {
        nn=(struct student *)malloc(sizeof(nn));
        printf("\n roll num:");
        scanf("%d",&roll);
        printf("\n semester :");
        scanf("%d",&seme);
        printf("\n makrs :");
        scanf("%d",&sm);

        nn->rno=roll;
        nn->sem=seme;
        nn->marks=sm;
        nn->next=NULL;

        if(first==NULL)
        {
            first=nn;
            last=nn;
        }
        else
        {
            last->next=nn;
            last=nn;
        }
        printf("\n choice :");
        scanf("%d",&x);

    }while(x!=0);
}
int main()
{
    creation();
    return 0;
}