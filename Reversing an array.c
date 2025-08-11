#include<stdio.h>
void arrayReverse(int Array[], int Ne);


int main(){
    int n;
    printf("Enter the number of elements do you want to enter in an Array:-");
    scanf("%d",&n);

    int Array[n];
    for(int i=0; i<n; i++){
        printf("Enter the %d indexed element in an Array:-", i);
        scanf("%d",&Array[i]);
    }
    arrayReverse(Array, n);
    return 0;
}


void arrayReverse(int Array[], int Ne){
    int temp;
    for(int i=0; i<Ne/2; i++){
        temp = Array[i];
        Array[i] = Array[Ne - i - 1];        
        Array[Ne - i - 1] = temp;
    }
    for(int i=0; i<Ne; i++){
        printf("The %d indexed Element of Array is :- %d \n", i , Array[i]);
    }
}