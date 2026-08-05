#include<stdio.h>
#include<stdlib.h>
struct Node
{
  int data;
  struct Node *next;
};
int main()
{
  struct Node *p;
  struct Node *q;
  p=malloc(sizeof(struct Node));
  q=malloc(sizeof(struct Node));
  p->next=q;
  q->next=NULL;
  p->data=10;
  p->next->data=20;
  printf("%d\n",p->data);
  printf("%d\n",p->next->data);
  free(p);
  free(q);
  return 0;}
