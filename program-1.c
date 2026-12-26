
#include<stdio.h> #include<stdlib.h>
int a[100],i,pos,elem,n,pos,ch,del; void create();
void display(); void insert(); void delete(); void main()
{
while(1)
{
printf("\nMENU\n1.Create\t2.Display\t3.Insert\t4.Delete\t5.Exit\n"); printf("Enter the choice\n");
scanf("%d",&ch); switch(ch)
{
case 1:create(); break;
case 2: display();

break;
case 3:insert(); break;
case 4:delete(); break;
case 5: exit(0); default:printf("invalid choice\n");
}
}
}
void create()
{
printf("enter the size\n"); scanf("%d",&n);
printf("enter the elements\n"); for(i=0;i<n;i++) scanf("%d",&a[i]);
}
void display()
{
printf("Array elements:\n"); for(i=0;i<n;i++) printf("%d\t",a[i]);
}
void insert()
{
printf("Enter position\n"); scanf("%d",&pos); if(pos<0||pos>=n) printf("invalid\n");
else
{
printf("Enter the element\n"); scanf("%d",&elem);
for(i=n-1;i>=pos;i--)
a[i+1]=a[i]; a[pos]=elem; n=n+1;
}
}
void delete()
{
printf("Enter position\n"); scanf("%d",&pos); del=a[pos]; if(pos<0||pos>=n) printf("invalid\n");
else
{
for(i=pos;i<n-1;i++) a[i]=a[i+1];
n=n-1;
printf("Deleted element=%d\n",del);
}
}
