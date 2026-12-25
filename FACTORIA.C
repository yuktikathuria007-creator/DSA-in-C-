 #include<stdio.h>
 #include<conio.h>
      void main()
 {
	int num,i,sum=1;
 clrscr();
   printf("ENTER A NUMBER:");
   scanf("%d",&num);
   for(i=num;i>=1;i--)
   {
       sum=sum*i;
       }
       printf("%d\n",sum);
       getch();
       }
