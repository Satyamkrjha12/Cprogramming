#include<stdio.h>
#include<stdlib.h>
struct node 
{
    int info;
    struct node *next;
};
struct node *insert_beg(struct node *start, int data);
struct node *insert_end(struct node *start, int data);
struct node *insert_any(struct node *start, int data, int value);
void display(struct node *start);
int main()
{   int n, data, value; 
    struct node *start=NULL;
    printf("Enter the Number of Nodes yu want to insert in the List ->");
    scanf("%d", &n);
    printf("Enter the Element ->");
    scanf("%d", &data);
    start=insert_beg(start, data);
    for(int i=1;i<=n;i++)
    {
        printf("Enter the Element -> ");
        scanf("%d", &data);
       start= insert_end(start, data);
    } 
    display(start);

    printf("Enter the element after which node to be inserted ->");
    scanf("%d", &value);
    printf("Enter the Element to be inserted in the List->");
    scanf("%d", &data);
    insert_any(start, data,value);

    printf("The Linked List after the Addition at some position is ");
    display(start);
    return 0;

}
struct node *insert_beg(struct node *start, int data)
{
    struct node *temp;
    temp=(struct node *)malloc(sizeof(struct node));
    temp->info=data;
    temp->next=start;
    start=temp;
    return start;
 
}
struct node *insert_end(struct node *start, int data)
{
    struct node *temp, *ptr;
    ptr=start;
    temp=(struct node *)malloc(sizeof(struct node));
    temp->info=data;
    while(ptr->next!=NULL)
    {
        ptr=ptr->next;
    }
    ptr->next=temp;
    temp->next=NULL;
    return start;
}
void display(struct node *start)
{
    struct node *ptr;
    ptr=start;
    printf("%d \n",ptr->info);
    while(ptr->next!=NULL)
    {
        ptr=ptr->next;
        printf("%d \n",ptr->info);
        
    }
}
struct node *insert_any(struct node *start, int data, int value)
{
    struct node *ptr, *temp;
    ptr=start;
    while (ptr->next!=NULL)
    {
        if (ptr->info==value)
        {
         temp=(struct node*)malloc(sizeof(struct node));
         temp->info=data;
         temp->next=ptr->next;
         ptr->next=temp;
         return start;
        }
        ptr=ptr->next;
    }
   printf("Not in the List");
   return start;
    
}
