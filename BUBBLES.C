//bubble sort
#include<stdio.h>
#include<conio.h>
void main()
{
  int i,j,n,a[10],temp;
  clrscr();
  printf("enter n");
  scanf("%d",&n);
  printf("enter array elements");
  for(i=0;i<n;i++)
  {
     scanf("%d",&a[i]);
  }
  for(i=1;i<n-1;i++)
  {
    for(j=0;j<n-i;j++)
    {
      if(a[j]>a[j+1])
      {
	temp=a[j];
	a[j]=a[j+1];
	a[j+1]=temp;
       }
    }
   }
   printf(" sorted array");
   for(i=0;i<n;i++)
   {
     printf("%d\t",a[i]);
   }
   getch();
 }