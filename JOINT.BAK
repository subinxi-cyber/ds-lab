#include<stdio.h>
#include<conio.h>
void main()
{
int arr1[60],i,n,a,b,temp,arr2[30],ch;
clrscr();
printf("\n1.CREATE");
printf("\n2.UNION");
printf("\n3.FIND");
printf("\n4.EXIT");
while(1)
{
printf("\nEnter choice:");
scanf("%d",&ch);
switch(ch)
{
  case 1://create set
  printf("enter no elements in set:");
  scanf("%d",&n);
  printf("enter elements in set:");
  for(i=0;i<n;i++)
  {
     scanf("%d",&arr1[i]);
     arr2[i]=i;
     }
     break;
     case 2:
     printf("\nenter the index of element (2 indices )which are to connected (union):\n");
     scanf("%d%d",&a,&b);
     temp=arr2[a];
     for(i=0;i<n;i++)
     {
	if(arr2[i]==temp)
	arr2[i]=arr2[b];
     }
     printf("\nElements status after union\n");
     for(i=0;i<n;i++)
     {
     printf("%d\t\t%d\n",arr1[i],arr2[i]);
     }
     printf("\nElements have successfully connected (union operation)\n");
     break;
     case 3://find
	printf("\nEnter  the index of element(2 indices)whose connection is to be checked(find operation);\n");
	scanf("%d%d",&a,&b);
	if(arr2[a]==arr2[b])
	printf("\nElements at indices %d & %d are connected\n",a,b);
	else
	printf("\nElements at indices %d &%d are not connected\n",a,b);
	break;
	case 4://exit
	exit(0);
	break;
	default:
	printf("\n wrong choice, please select a valid choice");
	break;
	}
	}
	}


