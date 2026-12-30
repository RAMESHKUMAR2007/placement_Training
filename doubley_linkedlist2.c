#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
    struct node *prev;
};
struct node *head=NULL;
   struct node *tail=NULL;

void insertfront(int data)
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
    newnode->next=head;
    head->prev=newnode;
    head=newnode;
  }
   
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
void reversetraversal()
{
    struct node *temp=tail;
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
    temp=temp->prev;
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    int data;
    for(int i=0;i<n;i++)
    {
        scanf("%d",&data);
    insertfront(data);
    }
    traversal();
    printf("\n");
    reversetraversal();
}