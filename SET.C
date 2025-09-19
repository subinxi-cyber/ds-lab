#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
void main()
{
int set1[30],set2[30],uni[30],inter[30],diff[30],i,ch,s1,s2;
clrscr();
printf("enter no of elements in 1st set:");
scanf("%d",&s1);
printf("enter elements in 1st");
for(i=0;i<s1;i++)
{
scanf("%d",&set1[i]);
}
printf("enter no of elements in 2nd set2:");
scanf("%d",&s2);
printf("enter elements in 2nd set");
for(i=0;i<s2;i++)
{
scanf("%d",&set2[i]);
}
printf("\n1.UNION");
printf("n2.INTERSECTION");
printf("n3.DIFFERENCE");
printf("n4.EXIT");
while(1)
{
printf("\nEnter choice:");
scanf("%d",&ch);
switch(ch)
{
case 1://union
if(s1==s2)
{
printf("\nElements after UNION OPERATION:");
for(i=0;i<s1;i++)
{
uni[i]=set1[i]|set2[i];
printf("%d",uni[i]);
}
}
else{
printf("union not possible");
}
 break;
case 2:
 if(s1==s2)
 {
 printf("\nElements after INTERSECTION OPERATION");
 for(i=0;i<s1;i++)
 {
 inter[i]=set1[i]&set2[i];
 printf("%d",inter[i]);
 }
 }
 else
 {
 printf("set intersection not possible  as set are of different size\n");
 }
 break;
case 3:
 if(s1==s2)
 {
 printf("\nelement after difference operation:");
 for (i=0;i<s1;i++)
 {
diff[i]=set1[i]&~set2[i];
printf("%d",diff[i]);
}
}
else
{
printf("set difference is not possible as set are different size\n");
}
break;
case 4:
exit(0);
break;
default:
printf("\wrong choice,please select a valid choice");
break;
}
}
}





