#include<stdio.h>
#include<stdlib.h> 
void data(int x);
void delete(int x);
void print();

struct Node{
    struct Node * prev;
    int data;
    struct Node * next;
};

struct Node * head;

int main(){
    int n,x;
    printf("Enter the Number of elements you want to add in an Array :-");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Enter the %d Element in an List :-",i+1);
        scanf("%d",&x);
        data(x);
    }
    print();

    int d;
    printf("Enter the Element you want to delete from a list :-");
    scanf("%d",&d);
    delete(d);
    print();

    return 0;
}

void data(int x){
    struct Node * temp = (struct Node *) malloc(sizeof(struct Node));
    temp->data = x;
    temp->prev = NULL;
    temp->next = head;

    if(head!=NULL){
        temp->prev = head;
    }
    head = temp;
}

void delete(int x){
    struct Node * temp = head;
    struct Node * ptr = NULL;

    if(head==NULL){
        printf("The list is Empty.");
        return;
    }

    if(head->data == x){
        head = head->next;
        head->prev = NULL;
        free(temp);
        return;
    }

    while(temp!=NULL && temp->data!=x){
        ptr = temp;
        temp = temp->next;
    }

    if(temp==NULL){
        printf("The Element is not in an Array.");
        return;
    }
    ptr->next = temp->next;
    if(temp->next!=NULL){
        temp->next->prev = ptr;
    }
    free(temp);

}

void print(){
    struct Node * temp = head;
    printf("The linked list is :-");
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp = temp->next;
    }
    printf("\n");
}