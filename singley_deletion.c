#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *head=NULL;
struct node *tail=NULL;

void create(int data)
{
    struct node *newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=data;
    newnode->next=NULL;
    if(head==NULL)
    {
        head=newnode;
        tail=newnode;
    }
    else
    {
        tail->next=newnode;
        tail=newnode;
    }
}
void deletepos(int pos,int n)
{
    if(pos>n)
    {
        printf("invalid position\n");
        return;
    }
    if(pos==1)
    {
        head=head->next;
        return;
    }
    struct node *temp=head;
    for(int i=1;i<pos-1;i++)
    {
        temp=temp->next;
    }
    temp->next=temp->next->next;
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
int main()
{
    int n;
    scanf("%d",&n);
    int data;
    for(int i=0;i<n;i++)
    {
        scanf("%d",&data);
        create(data);
    }
    traversal();
    printf("\n");
    int pos;scanf("%d",&pos);
    deletepos(pos,n);
    traversal();
}