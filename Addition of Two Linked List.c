#include<stdio.h>
#include<stdlib.h>

struct ListNode {
    int value;
    struct ListNode *next;
};

void Data(struct ListNode **head, int x);
void print(struct ListNode *head);
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2);

int main() {
    struct ListNode *l1 = NULL;
    struct ListNode *l2 = NULL;
    int n1, x, y;

    printf("Enter the Number of Data you want to Add in linked lists: ");
    scanf("%d", &n1);
    for (int i = 0; i < n1; i++) {
        printf("Enter the %d Element in L1: ", i + 1);
        scanf("%d", &x);
        Data(&l1, x);
    }
    
    printf("The l1 linked List is: ");
    print(l1);
    printf("\n");

    for (int i = 0; i < n1; i++) {
        printf("Enter the %d Element in L2: ", i + 1);
        scanf("%d", &y);
        Data(&l2, y);
    }

    
    printf("The l2 linked List is: ");
    print(l2);

    struct ListNode *Sum = addTwoNumbers(l1, l2);
    printf("\nThe sum of corresponding Elements of l1 and l2: ");
    print(Sum);

    return 0;
}

void Data(struct ListNode **head, int x) {
    struct ListNode *temp = (struct ListNode*)malloc(sizeof(struct ListNode));
    temp->value = x;
    temp->next = *head;
    *head = temp;
}

void print(struct ListNode* head) {
    struct ListNode *temp = head;
    while (temp != NULL) {
        printf("%d ", temp->value);
        temp = temp->next;
    }
}
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    struct ListNode * Sum = l1;
    struct ListNode * SumArray = l1;
    struct ListNode * ptr1 = l2;
    
    while(Sum != NULL){
        Sum->value += ptr1->value;
        ptr1 = ptr1->next;
        Sum = Sum->next;
    }
    return SumArray;
    
}