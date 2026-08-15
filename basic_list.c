#include<stdio.h>
#include<stdlib.h>
struct Node
{
  int data;
  struct Node *next;
};
void update(struct Node *head,int data,int a)
{
  struct Node *cur;
  cur=head;
  while(cur!=NULL && cur->data!=data)
	{
	  cur=cur->next;
	}
  if(cur==NULL)
	{
	   return;
	}
  else
	{
	  cur->data=a;
	}
}
void append(struct Node **head,int data)
{
  struct Node *cur=*head;
  struct Node *newNode;
  newNode=malloc(sizeof(struct Node));
  if(*head==NULL)
	{
	  *head=newNode;
	}
  else{
  while(cur->next!=NULL)
	{
	  cur=cur->next;
	}
  cur->next=newNode;
  }
  newNode->next=NULL;
  newNode->data=data;
}
struct Node *find(struct Node *head, int num)
{
  struct Node *cur;
  cur=head;
  while(cur!=NULL && cur->data!=num)
	{
	  cur=cur->next;
	}
  return cur;
}
void removeNode(struct Node **head,int num)
{
    struct Node *prev=NULL;
    struct Node *cur=*head;

    while(cur!=NULL && cur->data!=num)
    {
        prev=cur;
        cur=cur->next;
    }

    if(cur==NULL)
    {
        return;
    }

    if(prev==NULL)
    {
        *head=cur->next;
        free(cur);
    }
    else
    {
        prev->next=cur->next;
        free(cur);
    }
}
int main()
{
  struct Node *p;
  struct Node *q;
  struct Node *r;
  struct Node *head;
  p=malloc(sizeof(struct Node));
  q=malloc(sizeof(struct Node));
  r=malloc(sizeof(struct Node));
  p->data=10;
  q->data=20;
  r->data=30;
  p->next=q;
  q->next=r;
  r->next=NULL;
  head=p;
  append(&head, 40);
  update(head, 20, 200);
  struct Node *result =find(head, 30);
  if(result!=NULL)
	{
	  printf("%dは見つかりました\n",result->data);
	}
  removeNode(&head,200);
  p=head;
  while(p!=NULL)
	{
	  printf("%d\n",p->data);
	  p=p->next;
	}
  struct Node *tmp=head;
  while(tmp!=NULL)
	{
	  struct Node *next=tmp->next;
	  free(tmp);
	  tmp=next;
	}
  return 0;
}
