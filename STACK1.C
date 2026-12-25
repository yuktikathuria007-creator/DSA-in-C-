//stack using array
#include<stdio.h>
#include<conio.h>
#define max 20
int stack [max], top=-1;
 void push()
{
  int item;
  if(top== max-1)
  {
    printf("overflow");
    return;
  }
  printf("enter item");
  scanf("%d",&item);
  top++;
  stack[top]=item;
}
void pop()
{
  int item;
  if(top== -1)
  {
    printf("underflow");
    return ;
  }
  item=stack[top];
  printf("deleted item= %d \n ",stack[top]);
  top=top-1;

}
void peek()
{
  int item;
  if(top == -1)

  {
    printf("underflow");
    return ;
  }
  item=stack[top];
  printf("top item = %d ",stack[top]);
}
 void display ()
 {
   int i;
   if(top<0)
   {
     printf(" stack is empty \n");
     return;
   }
   printf("output is \n");
   for(i=top;i>=0;i--)
   {
     printf(" %d",stack[i]);
   }
 }
void main()
{
  int choice;
  clrscr();
  while(1)
 {
  printf("1. push\n");
  printf("2. pop \n");
  printf("3.peek \n");
  printf("4.display \n");
  printf("5. quit \n");
  printf("enter choice");
  scanf("%d",&choice);
  switch(choice)
  {
   case 1:

       push();
       break;
   case 2:
       pop();
       break;
   case 3:
       peek();
       break;
   case 4:
	display();
	break;
   case 5:
	exit(0);
   default:
       printf("invalid");
   }
   }
   getch();
 }

