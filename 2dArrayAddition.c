#include<stdio.h>

int main(){
    int sum = 0;
    int Array[2][2];
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            printf("Enter %d,%d element :-",i,j);
            scanf("%d",&Array[i][j]);
            sum += Array[i][j];
        }
    }
    printf("sum of 2d Array is %d ",sum);
    return 0;
}