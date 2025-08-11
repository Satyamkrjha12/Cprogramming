#include<stdio.h>
#include<stdlib.h>
void Data(int x);
void insert(int x,int p);
void print();

struct Node {
    struct Node * prev;
    int data;
    struct Node * next;
};

struct Node * head;

int main() {
    int n,x;
    printf("Enter the Number of elements you want to add in an Array:- ");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Enter the %d Element :-",i+1);
        scanf("%d",&x);
        Data(x);
    }

    int b,p;
    printf("Enter the Element you want to add in an Array:- ");
    scanf("%d",&b);
    printf("Enter the position :- ");
    scanf("%d",&p);
    insert(b,p);
    
    printf("Array after incrementation :- ");
    print();
    
    return 0;
}

void Data(int x) {
    struct Node * temp = (struct Node *)malloc(sizeof(struct Node));
    temp->prev = NULL;
    temp->data = x;
    temp->next = head;

    if(head!=NULL){head->prev = temp;}
    head = temp;
}

void insert(int x, int p) {
    struct Node * temp = (struct Node *)malloc(sizeof(struct Node));
    temp->data = x;

    if (head == NULL || p == 1) { 
        temp->prev = NULL;
        temp->next = head;
        if (head != NULL) {
            head->prev = temp;
        }
        head = temp;
        return;
    }

    struct Node * current = head;
    for (int i = 1; i < p - 1 && current->next != NULL; i++) {
        current = current->next;
    }

    temp->next = current->next;
    temp->prev = current;
    if (current->next != NULL) {
        current->next->prev = temp;
    }
    current->next = temp;
}


void print(){
    struct Node * temp = head;
    while (temp != NULL) {
        printf("%d ",temp->data);
        temp = temp->next;
    }
}
