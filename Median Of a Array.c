#include<stdio.h>
void medianArray(int Array[], int Ne);


int main(){
    int n;
    printf("Enter The Number of elements you want to add in an Array:- ");
    scanf("%d",&n);

    int Array[n];
    for(int i=0; i<n; i++){
        printf("Enter the element in an Array:- ");
        scanf("%d",&Array[i]);
    }

    medianArray(Array, n);

}


void medianArray(int Array[], int Ne){
    for(int i=0; i<Ne - 1; i++){
        for(int j=0; j<Ne -1; j++){
            if(Array[j]>Array[j+1]){
                int temp = Array[j];
                Array[j] = Array[j+1];
                Array[j+1] = temp;
        }
    }
}

int Median;
if(Ne%2 == 0){
    Median = (Array[(Ne/2)-1] + Array[(Ne/2)])/2;
    printf("Median of the given Data is %d \n", Median);
}else{
    Median = Array[((Ne)/2)];
    printf("Median of the given Data is %d \n", Median);
};

}