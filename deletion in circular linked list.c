#include <stdio.h>
#include <stdlib.h>

void data(int x);
void delete(int x);
void print();

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

int main() {
    int n, x;
    printf("Enter the number of elements you want to add in an Array: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Enter the %d Element: ", i + 1);
        scanf("%d", &x);
        data(x);
    }

    int b;
    printf("Enter the element you want to delete from the list: ");
    scanf("%d", &b);
    delete(b);

    printf("Array after Deletion: ");
    print();

    return 0;
}

void data(int x) {
    struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
    temp->data = x;
    temp->next = temp;
    if (head == NULL) {
        head = temp;
        return;
    }
    struct Node *ptr = head;
    while (ptr->next != head) {
        ptr = ptr->next;
    }
    temp->next = head;
    ptr->next = temp;
    head = temp;
}

void delete(int x) {
    struct Node *temp = head;
    struct Node *prev = NULL;

    if (head == NULL) {
        printf("Element Not Found!!");
        return;
    }

    if (head->data == x) {
        if (head->next == head) {
            free(temp);
            head = NULL;
            return;
        }
        while (temp->next != head) {
            temp = temp->next;
        }
        temp->next = head->next;
        prev = head;
        head = head->next;
        free(prev);
        return;
    }
    while (temp != head && temp->data != x) {
        prev = temp;
        temp = temp->next;
    }
    if (temp->data != x) {
        printf("Element Not Found!!");
        return;
    }
    prev->next = temp->next;
    free(temp);
}

void print() {
    struct Node *temp = head;
    printf("The linked list is: ");
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("\n");
}
