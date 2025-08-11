#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

void data(int x);
void print();

int main() {
    int n, x;
    printf("Enter the Number of Elements you want to add in the List: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter the %d indexed element: ", i + 1);
        scanf("%d", &x);
        data(x);
    }
    print();
    return 0;
}

void data(int x) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = x;

    if (head == NULL) {
        temp->next = temp;
        head = temp;
        return;
    }

    struct Node* ptr = head;
    while (ptr->next != head) {
        ptr = ptr->next;
    }

    temp->next = head;
    ptr->next = temp;
    head = temp;
}

void print() {
    if (head == NULL) {
        printf("The linked list is empty.\n");
        return;
    }

    struct Node* temp = head;
    printf("The linked list is: ");
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("\n");
}
