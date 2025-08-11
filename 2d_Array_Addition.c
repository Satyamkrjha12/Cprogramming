#include<stdio.h>
void addArray(int Array[][5], int Array2[][5]); 
int main(){
    int Array[5][5];
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            printf("Enter the %d * %d indexed Element in an Array :- ", i, j);
            scanf("%d", &Array[i][j]);
        }
    }

    int Array2[5][5];
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            printf("Enter the %d * %d indexed Element in an Array :- ", i, j);
            scanf("%d", &Array2[i][j]);
        }
    }

    addArray(Array, Array2); 
}

void addArray(int Array[][5], int Array2[][5]){
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            Array[i][j] = Array[i][j] + Array2[i][j];
        }
    }
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            printf("%d ", Array[i][j]); 
        }
        printf("\n"); 
    }
}