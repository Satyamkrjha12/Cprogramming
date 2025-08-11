#include<stdio.h>
#include<stdlib.h>

struct node{
    int item;
    struct node* next;
};

int main(){
    struct node* First  = NULL;
    struct node* Second = NULL;
    struct node* Third  = NULL;

    First  = (struct node*)malloc(sizeof(struct node));
    Second = (struct node*)malloc(sizeof(struct node));
    Third  = (struct node*)malloc(sizeof(struct node));

    First->item  = 1;
    First->next  = Second;

    Second->item = 2;
    Second->next = Third;

    Third->item  = 3;
    Third->next  = NULL;

    struct node* temp = First;
    printf("The Stored Data of linked List is:- ");
    while(temp != NULL){
        printf("%d ", temp->item);
        temp = temp->next;
    }

    return 0;

}