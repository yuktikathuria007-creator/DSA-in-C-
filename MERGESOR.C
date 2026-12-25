//merge sort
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
  merge_sort(0,n-1);
  printf("sorted array\n");
  for(i=0;i<n;i++)
  {
    printf("%d\t",a[i]);
  }
  getch();
}
merge_sort(int low, int high)
{
  int mid;
  if(low<high)
  {
   mid=(low+high)/2;
   merge_sort(low,mid);
   merge_sort(mid+1,high);
   merge(low,mid,high);
 }
}
merge(int beg,int mid ,int end)
{
  int temp[10],i=beg,k=beg,j=mid+1;
  while(i<=mid && j<=end)
  {
    if(a[i]<a[j])
    {
      temp[k]=a[i];
      i++;
      k++;
    }
    else
    {
      temp[k]=a[j];
      j++;
      k++;
    }
  }

   while(i<=mid)
   {
     temp[k++]=a[i++];
   }
   while(j<=end)
   {
     temp[k++]=a[j++];
   }
   for(i=beg;i<=end;i++)
   {
       a[i]=temp[i];
   }
}