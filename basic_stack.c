#include<stdio.h>
#include<string.h>
struct Stack
{
  int data[100];
  int top;
};

int push(struct Stack *stack,int num)
{
  if(stack->top==100){
   return 1;
 }
 else{
   (stack->data)[stack->top]=num;
   (stack->top)++;
   return 0;
   }
}
int pop(struct Stack *stack)
{
  if(stack->top==0)
	{
	  return -1;
	}
  else
	{
	  (stack->top)--;
	  return (stack->data)[stack->top];
	}
}
int main()
{
  struct Stack stack;
  stack.top=0;
  int count,numb;
  char command[10];
  scanf("%d",&count);
  for(int i=0;i<count;i++)
	{
	  scanf("%s",command);
	  if(strcmp(command,"push")==0)
		{
		  scanf("%d",&numb);
		  int res=push(&stack,numb);
		  if(res==1)
			{
			  printf("FULL\n");
			}
		}
	  else 
		{
		  int result=pop(&stack);
		  if(result==-1)
			{
			  printf("Empty\n");
			}
		  else
			{
			  printf("%d\n",result);
			}
		}
	}
  return 0;
}
