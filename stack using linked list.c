#include<stdio.h>
#include<stdlib.h>
void push(int x);
void pop();

struct Node {
    int data;
    struct Node *next;
};

struct Node * head;

int main() {
    int n,x;
    printf("Enter the number of Elements you want to Add in an Array :- ");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("Enter the %d Element :- ",i+1);
        scanf("%d",&x);
        push(x);
    }

    int p;
    printf("if you want to perform pop function on stack Enter 1 else 0 :-");
    scanf("%d",&p);
    if(p==1){
        pop();
    }
    return 0;
}

void push(int x){
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    if(temp==NULL){
        printf("Stack overflow");
        return;
    }
    temp->data = x;
    temp->next = NULL;
    if(head!= NULL){
        temp->next = head;
    }
    head = temp;
}

void pop(){
    if(head == NULL){
        printf("Stack Underflow");
        return;
    }

    printf("%d \n",head->data);
    struct Node * temp = head;
    head = head->next;
    free(temp);
}