#include<stdio.h>
#include<stdlib.h>
struct node
{
int key;
struct node*left*right;
};
struct node*newnode(int item)
{
struct node*temp=(struct node*)malloc(sizeof(struct