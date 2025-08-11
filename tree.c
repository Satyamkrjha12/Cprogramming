#include <stdio.h>
#include <stdlib.h>

struct Node{
    struct Node *small;
    int data;
    struct Node *large;
};

void insert(struct Node** root, int x);
void delete(int x);

struct Node *Root;

int main(){
    Root = NULL;
    int n, x;
    printf("Enter the Number of Elements you want to Add: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++){
        printf("Enter the %d Element: ", i + 1);
        scanf("%d", &x);
        insert(&Root, x);
    }

    int a;
    printf("Enter 1 if you want to delete else Enter 0, Enter :- ");
    scanf("%d", &a);
    if(a == 1){
        int b;
        printf("Enter the Element you want to delete: ");\
        scanf("%d", &b);
        delete(b);
    }else{
        printf("Thank you");
    }
    return 0;
}

void insert(struct Node** root, int x){
    struct Node *temp = (struct Node *)malloc(sizeof(struct Node));'
    '
    temp->small = NULL;
    temp->large = NULL;
    temp->data = x;
    
    if(*root == NULL){
        *root = temp;
        return;
    }else if((*root)->data == x){
        return;
    }else if((*root)->data > x){
        if((*root)->small == NULL){
            (*root)->small = temp;
            return;
        }
        else{
            insert(&((*root)->small), x);
        }
    }
    else{
        if((*root)->large == NULL){
            (*root)->large = temp;
            return;
        }
        else{
            insert(&((*root)->large), x);
        }
    }
}


void delete(int x){
    struct Node * temp = NULL;
    struct Node * trav = Root;
}
