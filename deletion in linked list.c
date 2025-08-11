#include<stdio.h>
#include<stdlib.h>

struct Node{
    int Data;
    struct Node* Next;
};

void addElement(int x);
void Delete(int Element);
void print();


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

    printf("\nEnter the Element you want to Delete from Linked list :- ");
        scanf("%d",&del);
        Delete(del);

        printf("Linked list after Deletion is :- ");
        print();
        return 0;    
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

void addElement(int x){
    struct Node* temp = (struct Node*)malloc(sizeof( struct Node));
    temp->Data = x;
    temp->Next = NULL;
    if(Head!=NULL){temp->Next = Head;}
    Head = temp;
}