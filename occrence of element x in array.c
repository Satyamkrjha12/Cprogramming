# include<stdio.h>
void elementRepeation(int Array[],int e, int Ne);


int main(){
    int n;
    printf("Number of Elements going to be in Array :-");
    scanf("%d",&n);
    int Array[n];    
    for(int i=0; i<n; i++){
        printf("Enter The %d index Element of an Array:-", i);
        scanf("%d",&Array[i]);
    }
    int Element;
    printf("Number of Elements of an Array to check it's Occurence :-");
    scanf("%d",&Element);

    elementRepeation(Array,Element,n);
    return 0;
}


void elementRepeation(int Array[],int e,int Ne){
    int count = 0;
    for(int i=0; i<Ne; i++){
        if(Array[i] = e){
            count++;
        }
    }
    printf("The No. of Occurence of %d is :- %d", e , count);
}