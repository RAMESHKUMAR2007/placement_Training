#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
struct node{
    int data;
    struct node *next;
    struct node *prev;
};
struct node *head=NULL;
   struct node *tail=NULL;

void insert(int data)
{
  struct node *newnode=(struct node *)malloc(sizeof(struct node));
  newnode->data=data;
  newnode->next=NULL;
  newnode->prev=NULL;
  if(head==NULL)
  {
    head=newnode;
    tail=newnode;
  }
  else
  {
    tail->next=newnode;
    newnode->prev=tail;
    tail=newnode;
  }
   
}
void insertpos(int val,int pos)
{
  struct node *newnode=(struct node *)malloc(sizeof(struct node));
  newnode->data=val;
  newnode->next=NULL;
  newnode->prev=NULL;
  if(pos==1)
  {
    newnode->next=head;
    head->prev=newnode;
    head=newnode;
    return;
  }
  struct node*temp=head;
  for(int i=1;i<pos-1;i++)
  {
    temp=temp->next;
  }
  newnode->next=temp->next;
  temp->next->prev=newnode;
  temp->next=newnode;
  newnode->prev=temp;
}
void traversal()
{
    struct node *temp=head;
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
    temp=temp->next;
    }
}
bool searchanddelete(int number)
{
    struct node *temp=head;
    int pos=0;
    bool flag=false;
    while(temp!=NULL)
    {
        if(temp->data==number)
        {
            flag=true;
            break;
        }
        pos++;
        temp=temp->next;
    }
    if(flag==false)
    {
        return false;
    }
    if(pos==0)
    {
        head=head->next;
        head->prev=NULL;
        return true;
    }
    if(temp->next==NULL)
    {
        temp->prev->next=NULL;
        free(temp);
        return true;
    }
    temp=temp->prev;
    temp->next=temp->next->next;
    temp->next->prev=temp;
    return true;

}
int main()
{
    int n;
    scanf("%d",&n);
    int data;
    for(int i=0;i<n;i++)
    {
        scanf("%d",&data);
    insert(data);
    }
    traversal();
    printf("\n");
   int val,pos;scanf("%d %d",&val,&pos);
   insertpos(val,pos);
   traversal();
   printf("\n");
   int number;scanf("%d",&number);
bool result=searchanddelete(number);
if(result)
{
    traversal();
}
else
{
    printf("not found");
}

}