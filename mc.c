#include<stdio.h>
#include<stdlib.h>
#include<time.h>
struct node
{
int data;
struct node *next;
};
struct node *create(struct node *head)
{
struct node *temp=NULL;
for(int i=1;i<=7;i++)
{
if(head==NULL)
{
head=(struct node*)malloc(sizeof(struct node));
head->data=i;
head->next=NULL;
temp=head;
}
else
{
temp->next=(struct node*)malloc(sizeof(struct node));
temp=temp->next;
temp->data=i;
temp->next=NULL;
}
}
temp->next=head;
return head;
}

void display(struct node *head)
{
struct node *temp=head;
for(int i=1;i<=7;i++)
{
printf("\n%d",temp->data);
temp=temp->next;
}
}
void display1(struct node *head,int c)
{
struct node *temp=head;
for(int i=1;i<=c;i++)
{
printf("\n%d",temp->data);
temp=temp->next;
}
}
void del(struct node *head,int d)
{
struct node *temp=head;
struct node *nn=temp->next;
int i=1;
while(i<d-1)//1 2 3 4 5 d=3
{
temp=temp->next;
nn=temp->next;
i++;
}
temp->next=nn->next;
free(nn);
}
struct node *delbeg(struct node *head)
{
struct node *temp,*dn;
for(temp=head;temp->next!=head;temp=temp->next);
temp->next-head->next;
dn=head;
head=head->next;
free(dn);
return head;
}
void chair(struct node *head)
{
int i=7;
while(i>1)
{
int r=rand()%i+1;
if(r==1)
{head=delbeg(head);}
else{del(head,r);}
i-=1;
printf("\n\n\n+ + + + + + + + After Round-%d+ + + + + + + + ",7-i);
if(i>1){
display1(head,i);}
else{
printf("FINAL WINNER IS PLAYER AT CHAIR->");
display1(head,i);
}
}
}
int main()
{
char s;
struct node *head=NULL;
srand(time(NULL));
head=create(head);
display(head);
chair(head);
}