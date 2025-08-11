#include<stdio.h>
#include<stdlib.h>

void data(int x);
void insert(int x, int p);
void print();

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

int main() {
    int n, x;
    printf("Enter the Number of Elements you want to add in a list: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter the %d Element: ", i + 1);
        scanf("%d", &x);
        data(x);
    }
    print();

    int d, p;
    printf("Enter the Element you want to add in a List: ");
    scanf("%d", &d);
    printf("Enter the position where you want to insert the Element: ");
    scanf("%d", &p);
    insert(d, p);
    print();

    return 0;
}

void data(int x) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = x;
    temp->next = temp;
    if (head == NULL) {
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

void insert(int x, int p) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = x;
    struct Node* ptr = head;

    if (p == 1 || head == NULL) {
        temp->next = temp;
        if (head != NULL) {
            while (ptr->next != head) {
                ptr = ptr->next;
            }
            temp->next = head;
            ptr->next = temp;
            head = temp;
            return;
        }
    }

    for (int i = 0; i < p - 1 && ptr->next != head; i++) {
        ptr = ptr->next;
    }
    temp->next = ptr->next;
    ptr->next = temp;
}

void print() {
    if (head == NULL) {
        printf("The linked list is empty.\n");
        return;
    }
    struct Node* temp = head;
    printf("The linked List is: ");
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("\n");
}
