#include<stdio.h>
int main(){
    int r,c;
    printf("Enter The No. Of Rows :-");
    scanf("%d",&r);
    printf("Enter The Number of Columns :-");
    scanf("%d",&c);
    int a[r][c];
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            printf("Enter the value of Row %d and Column %d is :-", i+1 , j+1);
            scanf("%d", &a[i][j]);
        }
    }
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            printf("Enter %d and %d indexed value of an Array is :- %d \n",i,j,a[i][j]);
        }
        printf("/n");
    }
    return 0;
}