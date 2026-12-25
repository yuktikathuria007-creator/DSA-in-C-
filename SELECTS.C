//selection sort
#include<stdio.h>
#include<conio.h>
int a[10],n;
void main()
{
  int i;           clrscr();
  printf("enter n");
  scanf("%d",&n);
  printf("enter array elements");
  for(i=0;i<n;i++)
  {
    scanf("%d",&a[i]);
  }
  selection_sort();
  printf(" sorted array is\n");
  for(i=0;i<n;i++)
  {
    printf("%d\t",a[i]);
  }
  getch();
}
selection_sort()
{
  int i,j,temp,loc;
  for(i=0;i<n;i++)
  {
    loc=i;
    for(j=i+1;j<n;j++)
    {
      if(a[j]<a[loc])
      {
	loc=j;
      }
    }
    temp=a[i];
    a[i]=a[loc];
    a[loc]=temp;
  }
}
