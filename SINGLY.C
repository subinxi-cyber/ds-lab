#include<stdio.h>
#include<stdlib.h>
struct node
{
int info;
struct node*ptr;
}
*top,*temp*top1;
int topelement();
void push(int data);
void pop();
void empty();
void display();
void stackcount();
void destroy();
void create();
int count=0;
void main()
{
 int no,ch,e;
 clrscr();
 printf("\n1.push\n2.pop\n3.top\n4.empty\n5exit\n
