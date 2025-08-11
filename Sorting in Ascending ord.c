#include<stdio.h>

void arrayAsc(int Array[], int Ne);

int main(){
    int n;
    printf("Enter the No. of Elements you want to Enter in an Array :- ");
    scanf("%d",&n);

    int Array[n];
    for(int i=0; i<n; i++){
        printf("Enter the %d indexed element in an Array :- " , i);
        scanf("%d",&Array[i]);
    }

    arrayAsc(Array, n);
    return 0;
}

void arrayAsc(int Array[], int Ne){
    int temp;
    for(int i = 0; i < Ne - 1; i++){
        for(int j = i + 1; j < Ne; j++){
            if(Array[i] > Array[j]){
                temp = Array[i];
                Array[i] = Array[j];
                Array[j] = temp;
            }
        }
    }

    printf("The Array is Sorted \n The Sorted Array is:- ");
    for(int i = 0; i < Ne; i++){
        printf("%d ", Array[i]);
    }
}