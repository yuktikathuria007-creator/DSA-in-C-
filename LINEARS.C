//linear search
#include<stdio.h>
#include<conio.h>
void main()
{
 int i,n,key,a[10];   clrscr();
 printf("enter n");
 scanf("%d",&n);
 printf("enter elements of an array");
 for(i=0;i<n;i++)
 {
   scanf("%d",&a[i]);
 }
 printf("enter element to be searched");
 scanf("%d",&key);
 for(i=0;i<n;i++)
 {
  if(key==a[i])
   {
    printf("element is found =%d\n",a[i]);
    printf("location =%d",i+1);
   getch();
   return 0;
   }
 }


  printf("element not found");

  getch(); }