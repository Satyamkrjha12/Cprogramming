#include<stdio.h>
void isPalindrome(int x);

int main(){
    printf("Name :- Satyam Kumar Jha \nAdmission No.:- 23SCSE1040262.\n");
    int n;
    printf("Enter the Number:- ");
    scanf("%d",&n);

    isPalindrome(n);
    return 0;
}

void isPalindrome(int x){
    int reverseX = 0;
    int value = x;
    while(x != 0){
        int r = x%10;
        reverseX = reverseX*10 + r;
        x = x/10;
    }
        
    if(reverseX == value){
        printf("Entered Number is the Palindrome Number");
    }else{
        printf("Entered Number is not the Palindrome Number");
    }
}