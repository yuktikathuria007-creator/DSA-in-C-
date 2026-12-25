//insertion sort
#include<stdio.h>
#include<conio.h>
int a[10],n;
void main()
{
  int i;
  clrscr();
  printf("enter n");
  scanf("%d",&n);
  printf("enter array elements");
  for(i=0;i<n;i++)
  {
    scanf("%d",&a[i]);
  }
  insertion_sort();
  printf("sorted array\t");
{  for(i=0;i<n;i++)
  printf("%d\t",a[i]); }
  getch();
 }
 insertion_sort()
 {
   int i,j,target;
   for(i=1;i<n;i++)
   {
     target=a[i];
     j=i-1;
     while(a[j]>target && j>=0)
     {
      a[j+1]=a[j];
      j--;
     }
     a[j+1]=target;
   }
 }