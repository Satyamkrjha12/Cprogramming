#include<stdio.h>

int main(){
    printf("Name :- Satyam Kumar Jha \nAdmission No. :- 23SCSE1040262\n");


    int Array[4][4];
    int Array2[4][4];

    
    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            printf("Enter the %d row and %d column Element in First Array:- ",i,j);
            scanf("%d",&Array[i][j]);
        }
    }

    
    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            printf("Enter the %d row and %d column Element in Second Array:- ",i,j);
            scanf("%d",&Array2[i][j]);
        }
    }

    
    int MulArray[4][4];
    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            MulArray[i][j] = 0; 
            for(int k=0; k<4; k++){
                MulArray[i][j] += Array[i][k]*Array2[k][j];
            }
        }
    }

    
    printf("the Multipied matrix is :- \n");
    for(int i=0; i<4; i++){
        for(int j=0; j<4; j++){
            printf("%d ",MulArray[i][j]);
        }
        printf("\n");
    }
    return 0;
}