#include<stdio.h>
#include<stdlib.h>

struct Node{
    int Data;
    struct Node* Next;
};

void addElement(int x);
void insert(int Element, int Position);
void print();
void Delete(int Element);

struct Node* Head;

int main(){
    Head = NULL;
    int n,x,Element , Position , ne,del,press;

    printf("Enter the Number of element you want tot enter in an Linked List :- ");
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        printf("Enter the %d Element :-",i+1);
        scanf("%d",&x);
        addElement(x);
    }
    printf("Your list is :- ");
    print();

    printf("\nIf You want to Add Element Enter 1. \nIf you want to increase the lisnked list Enter 2. \nIf You want to Delete element from linked list Enter 3  :- .");
    scanf("%d",&press);
    switch (press){
        case 1:
        printf("\nEnter the Number of Elements you want to add in a List :- ");
        scanf("%d",&ne);

        for(int i=0; i<ne; i++){
        printf("Enter the %d Element you want to add in a list :- ",i+1);
        scanf("%d",&Element);
        printf("Enter the position of %d Element you want to add :- ",i+1);
        scanf("%d", &Position);

        insert(Element,Position);
        }

        printf("Your list After adding Elements is :- ");
        print();
        break;

        case 2:
        printf("Enter the Number of Elements you want to increment in the linked list :- ");
        scanf("%d",&n);
        for(int i=0; i<n; i++){
        printf("Enter the %d Element you want to increment in linked list :-",i+1);
        scanf("%d",&x);
        addElement(x);
        }
        printf("Your list is After incrementation of Elements:- ");
        print();
        break;

        case 3:
        printf("\nEnter the Element you want to Delete from Linked list :- ");
        scanf("%d",&del);
        Delete(del);

        printf("Linked list after Deletion is :- ");
        print();
    }
    return 0;    
}

void addElement(int x){
    struct Node* temp = (struct Node*)malloc(sizeof( struct Node));
    temp->Data = x;
    temp->Next = NULL;
    if(Head!=NULL){temp->Next = Head;}
    Head = temp;
}

void print(){
    struct Node* temp = Head;
    while(temp!=NULL){
        printf("%d ", temp->Data);
        temp = temp->Next;
    }
}

void insert(int Element, int Position){
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->Data = Element;
    temp->Next = NULL;

    if(Position == 1){
        temp->Next = Head;
        Head = temp;
        return;
    }
    struct Node* temp2 = Head;
    for(int i=0; i<Position-2; i++){
        temp2 = temp2->Next;
    }

    temp->Next = temp2->Next;
    temp2->Next = temp;
}

void Delete(int x) {
    struct Node* temp = Head;
    struct Node* prev = NULL;

    if (temp != NULL && temp->Data == x) {
        Head = temp->Next;
        free(temp); 
        return;
    }

    while (temp != NULL && temp->Data != x) {
        prev = temp;
        temp = temp->Next;
    }

    if (temp == NULL) return;

    prev->Next = temp->Next;
    free(temp);
}
