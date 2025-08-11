#include <stdio.h>

void heapify(int Array[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && Array[left] > Array[largest]) {
        largest = left;
    }

    if (right < n && Array[right] > Array[largest]) {
        largest = right;
    }

    if (largest != i) {
        int temp = Array[i];
        Array[i] = Array[largest];
        Array[largest] = temp;

        heapify(Array, n, largest);
    }
}

void heapsort(int Array[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(Array, n, i);
    }

    for (int i = n - 1; i > 0; i--) {
        int temp = Array[0];
        Array[0] = Array[i];
        Array[i] = temp;

        heapify(Array, i, 0);
    }
}

int main() {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int Array[n];
    for (int i = 0; i < n; i++) {
        printf("Enter the %d indexed element: ", i);
        scanf("%d", &Array[i]);
    }

    heapsort(Array, n);

    printf("Sorted array: \n");
    for (int i = 0; i < n; i++) {
        printf("%d ", Array[i]);
    }
    printf("\n");

    return 0;
}
