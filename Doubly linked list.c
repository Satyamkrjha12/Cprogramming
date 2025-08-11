#include<stdio.h>
#include<stdlib.h>

void Data(int x);
void print();
void print2();

struct Node {
    struct Node* Prev;
    int Data;
    struct Node* Next;
};

struct Node* Head;

int main() {
    Head = NULL;
    int n, x;
    printf("Enter the Number of Data You want to Enter in Linked List :- ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Enter the %d Element in Linked List :- ", i + 1);
        scanf("%d", &x);
        Data(x);
    }
    printf("THE LINKED LIST IS (forward):- ");
    print();
    printf("\nTHE LINKED LIST IS (backward):- ");
    print2();
    
    return 0;
}

void print() {
    struct Node* temp = Head;
    while (temp != NULL) {
        printf("%d ", temp->Data);
        temp = temp->Next;
    }
    printf("\n");
}

void print2() {
    struct Node* temp = Head;
    
    while (temp != NULL && temp->Next != NULL) {
        temp = temp->Next;
    }

    while (temp != NULL) {
        printf("%d ", temp->Data);
        temp = temp->Prev;
    }
    printf("\n");
}

void Data(int x) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->Prev = NULL;
    temp->Data = x;
    temp->Next = Head;

    if (Head != NULL) {
        Head->Prev = temp;
    }
    Head = temp;
}
