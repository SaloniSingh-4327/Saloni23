#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node*next;
};
int main(){
	struct node*head=NULL,*temp,*newnode;
	int n,i,x,p;
	printf("Enter number of nodes: ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		newnode=(struct node*)malloc(sizeof(struct node));
	//	printf("Enter data: ");
		scanf("%d",&newnode->data);
		newnode->next=NULL;
		if(head==NULL)
		{
			head=newnode;
			temp=head;
		}
		else
		{
			temp->next=newnode;
			temp=newnode;
		}
	}
	printf("Enter value and position: ");
	scanf("%d %d",&x,&p);
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=x;
	newnode->next=NULL;
	if(p==1)
	{
		newnode->next=head;
		head=newnode;
	}
	else
	{
		temp=head;
		for(i=1;i<p-1&& temp!=NULL;i++){
			temp=temp->next;
		}
		if(temp==NULL)
		{
			printf("Invalid position");
			return 0;
		}
		newnode->next=temp->next;
		temp->next=newnode;
	}
	temp=head;
	while(temp!=NULL)
	{
		printf("%d->",temp->data);
		temp=temp->next;
	}
	printf("NULL");
	return 0;
}
	


