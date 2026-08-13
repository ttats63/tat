#include<stdio.h>
#include<stdlib.h>
struct Node
{
  int data;
  struct Node *next;
};
void removeNode(struct Node **head,int data)
{
  struct Node *prev=NULL;
  struct Node *cur=*head;
  while(cur!=NULL && cur->data !=data)
	{
	  prev=cur;
	  cur =cur->next;
	}
  if (cur==NULL)
	{
	  return ;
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
  struct Node *s;
  struct Node *head;
  p=malloc(sizeof(struct Node));
  q=malloc(sizeof(struct Node));
  r=malloc(sizeof(struct Node));
  s=malloc(sizeof(struct Node));
  p->data=10;
  q->data=20;
  r->data=30;
  s->data=40;
  p->next=q;
  q->next=r;
  r->next=s;
  head=p;
  removeNode(&head,10);
  p=head;
  while (p!=NULL)
	{
	  printf("%d\n",p->data);
	  p=p->next;
	}
  struct Node *tmp;
  tmp=head;
  while (tmp!=NULL)
	{
	  tmp=head->next;
	  free(head);
	  head=tmp;
	}
  return 0;
}
