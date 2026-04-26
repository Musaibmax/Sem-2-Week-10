#include <stdio.h>
#include <string.h>

void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

void bubbleSort(char arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                char temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) minIndex = j;
        }
        int temp = arr[minIndex];
        arr[minIndex] = arr[i];
        arr[i] = temp;
    }
}

int partition(char arr[], int low, int high) {
    char pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            char temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    char temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;
    return i + 1;
}

void quickSort(char arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

void printIntArray(int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

void printCharArray(char arr[], int n) {
    for (int i = 0; i < n; i++) printf("%c ", arr[i]);
    printf("\n");
}

int main() {
    int choice;
    while (1) {
        printf("\n--- Sorting Menu ---\n");
        printf("1. Insertion Sort (Integers)\n");
        printf("2. Bubble Sort (Characters)\n");
        printf("3. Selection Sort (Integers)\n");
        printf("4. Quick Sort (Characters)\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 5) break;

        if (choice == 1 || choice == 3) {
            int n;
            printf("Enter number of integers: ");
            scanf("%d", &n);
            int arr[n];
            printf("Enter %d integers:\n", n);
            for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

            if (choice == 1) insertionSort(arr, n);
            else selectionSort(arr, n);

            printf("Sorted integers: ");
            printIntArray(arr, n);
        } 
        else if (choice == 2 || choice == 4) {
            int n;
            printf("Enter number of characters: ");
            scanf("%d", &n);
            char arr[n];
            printf("Enter %d characters:\n", n);
            for (int i = 0; i < n; i++) scanf(" %c", &arr[i]);

            if (choice == 2) bubbleSort(arr, n);
            else quickSort(arr, 0, n - 1);

            printf("Sorted characters: ");
            printCharArray(arr, n);
        } 
        else {
            printf("Invalid choice!\n");
        }
    }
    return 0;
}
