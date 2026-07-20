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
head->data=i*10;
head->next=NULL;
temp=head;
}
else
{
temp->next=(struct node*)malloc(sizeof(struct node));
temp=temp->next;
temp->data=i*10;
temp->next=NULL;
}
}
temp->next=head;
return head;
}

void display(struct node *head)
{
struct node *temp=head;
for(int i=1;i++<=7;temp=temp->next)
{
printf("\nRs.%d",100*temp->data);

}

}

void spin(struct node *head)
{
struct node *temp=head;
int r=(rand()%10+1);
for(int i=1;i<=r;temp=temp->next){i++;}
printf("\nYOU WON RS.%d",100*temp->data);
}
int main()
{
char s;
struct node *head=NULL;
srand(time(NULL));
head=create(head);
printf("\n= = = = = = = = = = = = = = = = =");
printf("\n>>>>>>>>>SPINNING WHEEL<<<<<<<<<<");
printf("\n= = = = = = = = = = = = = = = = =");
printf("\nPrize Pool");
display(head);
printf("\nDo you want to spin the wheel(Y/n) ?? ");
      scanf("%c",&s);
      if(s=='Y' || s=='y')
      {
      printf("Spinning....");
      spin(head);
      }
      else
      {
      printf("\nSee You Later....");
      }
}