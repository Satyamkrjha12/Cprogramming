#include<stdio.h>
#include<stdlib.h>

struct Node{
    int Data;
    struct Node* Next;
};

void addElement(int x);
void insert(int Element, int Position);
void print();

struct Node* Head;

int main(){
    Head = NULL;
    int n,x;
    printf("Enter the Number of element you want tot enter in an Linked List :- ");
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        printf("Enter the %d Element :-",i+1);
        scanf("%d",&x);
        addElement(x);
    }
    printf("Your list is :- ");
    print();

    int Element , Position , ne;

        printf("Enter the you want to add in a list :- ");
        scanf("%d",&Element);
        printf("Enter the position at  Which you want to add :- ");
        scanf("%d", &Position);

        insert(Element,Position);

    printf("Your list After adding Elements is :- ");
    print();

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
    for(int i=1; i<Position-1; i++){
        temp2 = temp2->Next;
    }

    temp->Next = temp2->Next;
    temp2->Next = temp;
}