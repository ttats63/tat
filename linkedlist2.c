#include<stdio.h>
#include<stdlib.h>
struct Node
{
  int data;
  struct Node *next;
};
int main()
{
  struct Node *head;
  struct Node *p;
  struct Node *r;
  struct Node *q;
  p=malloc(sizeof(struct Node));
  q=malloc(sizeof(struct Node));
  r=malloc(sizeof(struct Node));
  p->data=10;
  q->data=20;
  r->data=30;
  head=p;
  p->next=q;
  q->next=r;
  r->next=NULL;
  struct Node *cur =head;
  while (cur->next!=NULL)
	{
	  cur=cur->next;
	}
  struct Node *tail=cur;
  struct Node *newNode;
  newNode=malloc(sizeof(struct Node));
  tail->next=newNode;
  newNode->data=40;
  newNode->next=NULL;
  while(p!=NULL)
	{
	  printf("%d\n",p->data);
	  p=p->next;
	}
  struct Node *f;
  f=head;
  while(f!=NULL)
	{
	  struct Node *tmp=f->next;
	  free(f);
	  f=tmp;
	}
  return 0;
}
              
