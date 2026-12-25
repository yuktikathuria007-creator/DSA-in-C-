//quick sort
#include<stdio.h>
#include<conio.h>
int a[10],n;
void quick_sort(int beg, int end);
int quick(int beg, int end);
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
  quick_sort(0,n-1);
  printf(" sorted array\n");
  for(i=0;i<n;i++)
  {
    printf("%d\t",a[i]);
  }
  getch();
}
 void quick_sort(int beg,int end)
{
 int loc;
 if(beg<end)
 {
   loc= quick(beg,end);
   quick_sort(beg,loc-1);
   quick_sort(loc+1,end);
  }
 }
 int quick(int beg,int end)
 {
   int loc=beg;
   int left=beg,t;
   int right=end;
   while(a[loc]<a[right] && loc!=right)
   {
     right --;
   }
   if(loc==right)
   {
     return(loc);
   }
   if(a[loc]>a[right])
   {
      t=a[loc];
      a[loc]=a[right];
      a[right]=t;
      loc=right;
    }

 while (a[loc]>=a[left] && loc!=left)
 {
  left ++;
 }
 if(loc==left)
 {
   return(loc);
 }
  if(a[loc]<a[left])
  {
    t=a[loc];
    a[loc]=a[left];
    a[left]=t;
    loc=left;
  }
}
