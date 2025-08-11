#include<stdio.h>
void selectionSort(int Array[],int n);
void print(int Array[],int n);
void swap(int Array[],int i,int j);


int main(){
    int n;
    printf("Enter the Total Number Of Elements You want to Add in an Array :-");
    scanf("%d",&n);
    int Array[n];
    for(int i=0; i<n; i++){
        printf("Enter the %d Element in an Array :-", i);
        scanf("%d",&Array[i]);
    }
    printf("The Array is :-");
    print(Array,n);
    selectionSort(Array,n);
    printf("\nThe Array After Sortiing is :- ");
    print(Array,n);
    return 0;
}

void selectionSort(int Array[],int n){
    for(int i=0; i<n; i++){
        int min_Index = i;
        for(int j = i+1; j<n; j++){
            if(Array[j]<Array[min_Index]){ 
                min_Index = j;
            }
        }
        swap(Array,i,min_Index);
    }
}


void swap(int Array[],int i,int j){
    int temp = Array[i];
    Array[i] = Array[j];
    Array[j] = temp;
}

void print(int Array[],int n){
    for(int i=0; i<n; i++){
        printf("%d  ",Array[i]);
    }
}