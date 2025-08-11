#include<stdio.h>
void sameElement(int Array1[],int Array2[],int Array3[], int Ne);


int main(){
    int n;
     printf("Enter the No. of Elements you want to Enter in an Array :- ");
    scanf("%d",&n);

    int Array1[n];
    for(int i=0; i<n; i++){
        printf("Enter the %d indexed element in an Array :- " , i);
        scanf("%d",&Array1[i]);
    }

    int Array2[n];
    for(int i=0; i<n; i++){
        printf("Enter the %d indexed element in an Array :- " , i);
        scanf("%d",&Array2[i]);
    }
    
    int Array3[n];
    for(int i=0; i<n; i++){
        printf("Enter the %d indexed element in an Array :- " , i);
        scanf("%d",&Array3[i]);
    }

    sameElement(Array1,Array2,Array3,n);

}

void sameElement(int Array1[],int Array2[],int Array3[], int Ne){
    for(int i=0; i<Ne; i++){
        for(int j=0; j<Ne; j++){
            if(Array1[i]==Array2[j]){
                for(int z=0; z<Ne; z++){
                    if(Array1[i]==Array3[z]){
                        printf("the %d Element is in every Array. \n", Array1[i]);
                    }
                }
            }
        }
    }
}