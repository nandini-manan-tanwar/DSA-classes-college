#include <stdio.h>

void merge(int a[], int l, int m, int r) {
    int i = l, j = m + 1, k = 0, temp[100];

    while (i <= m && j <= r) {
        if (a[i] < a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }

    while (i <= m)
        temp[k++] = a[i++];

    while (j <= r)
        temp[k++] = a[j++];

    for (i = l, k = 0; i <= r; i++)
        a[i] = temp[k++];
}

void mergeSort(int a[], int l, int r) {
    if (l < r) {
        int m = (l + r) / 2;
        mergeSort(a, l, m);
        mergeSort(a, m + 1, r);
        merge(a, l, m, r);
    }
}

void quickSort(int a[], int low, int high) {
    if (low < high) {
        int pivot = a[low], i = low, j = high, temp;

        while (i < j) {
            while (a[i] <= pivot && i < high)
                i++;
            while (a[j] > pivot)
                j--;

            if (i < j) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }

        temp = a[low];
        a[low] = a[j];
        a[j] = temp;

        quickSort(a, low, j - 1);
        quickSort(a, j + 1, high);
    }
}

int main() {
    int a[100], b[100], n, i, choice;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        b[i] = a[i];
    }

    printf("\n1. Merge Sort\n2. Quick Sort\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        mergeSort(a, 0, n - 1);
        printf("Sorted array using Merge Sort: ");
        for (i = 0; i < n; i++)
            printf("%d ", a[i]);
    }
    else if (choice == 2) {
        quickSort(b, 0, n - 1);
        printf("Sorted array using Quick Sort: ");
        for (i = 0; i < n; i++)
            printf("%d ", b[i]);
    }
    else {
        printf("Invalid choice!");
    }

    return 0;
}