#include<stdio.h>
void enqueue(int Array[],int *f,int *r,int d);
void dequeue(int Array[],int *f,int *r);
void print(int Array[],int *f,int *r);


int main(){
    int a,f,r,d,e;
    int queue[100];
    printf("Enter 1 if you want to insert Element in Queue\nEnter 2 if you want to delete Element from Queue\nEnter :-");
    scanf("%d",&a);
    f = -1;
    r = -1;
    if(a==1){
        printf("Enter the Number of elements you want to add in an Queue :- ");
        scanf("%d",&e);
        for(int i=0;i<e;i++){
        printf("Enter the Number :-");
        scanf("%d",&d);
        enqueue(queue,&f,&r,d);
        }
        print(queue,&f,&r);
    }else if(a==2){
        dequeue(queue,&f,&r);
        print(queue,&f,&r);
    }else{
        printf("invalid Operation");
    }
    return 0;
}

void enqueue(int Array[], int *f, int *r, int d) {
    if ((*r == 99 && *f == 0) || (*f == (*r + 1))) {
        printf("Queue overflow");
    } else if (*r == -1 && *f == -1) {
        *r += 1;
        *f += 1;
        Array[*r] = d;
    } else if (*r == 99) {
        *r = 0;
        Array[*r] = d;
    } else {
        *r += 1;
        Array[*r] = d;
    }
}

void dequeue(int Array[],int *f ,int *r){
    if(Array[*(f)]== NULL){
        printf("Queue Underflow");
    }else{
        printf("%d ", Array[*(f)]);
        Array[*(f)] = NULL;
        if(*(f) == *(r)){
            *(r) = -1;
            *(f) = -1;
        }else if(*(f) == 99){
            *f = 0;
            }else{
            *(f) += 1;
        }
    }
}

void print(int Array[],int *f,int *r){
    printf("the Queue is :- ");
    for(int i=*(f); i<=*(r); i++){
        printf("%d ", Array[i]);
    }
    printf("\n");
}