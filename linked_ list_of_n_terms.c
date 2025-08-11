#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node* next;
};

struct Node* head;
void data(int x);
void print();
int main(){
    head = NULL;
    int n,x;
    printf("Enter the Number of terms :- ");
    scanf("%d",&n);
    for(int i=0; i<n; i++){
        printf("Enter the %d terms :- ",i+1);
        scanf("%d",&x);
        data(x);
    }
    print();
    for(int i=0; i<n; i++){
        printf("Enter the %d terms :- ",i+1);
        scanf("%d",&x);
        data(x);
    }
    print();
    return 0;
}

void data(int x){
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = x;
    temp->next = NULL;
    if(head != NULL){temp->next = head;}
    head = temp;
}

void print(){
    struct Node* temp = head;
    printf("the list is :- ");
    while(temp!= NULL){
        printf("%d ",temp->data);
        temp = temp->next;
    }
}