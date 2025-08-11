#include<stdio.h>
void ArrayDec(int Array[],int Ne);

int main(){
    int n;
    printf("Enter the Number of Elements you want to enter in an Array :- ");
    scanf("%d",&n);

    int Array[n];
    for(int i=0;i<n; i++){
        printf("Enter the %d Indexed Element in an Array:- ", i);
        scanf("%d",&Array[i]);
    }

    ArrayDec(Array, n);
    return 0;
}


void ArrayDec(int Array[],int Ne){
    int temp;
    for(int i=0; i<Ne; i++){
        for(int j=i+1; j<Ne; j++){
            if( Array[i]<Array[j] ){
                temp = Array[i];
                Array[i] = Array[j];
                Array[j] = temp;
            }
        }
    }
    
    printf("The Array is sorted in descending order \n The Sorted Array is :-");
    for(int i=0; i<Ne; i++){
        printf("%d ", Array[i]);
    }
}