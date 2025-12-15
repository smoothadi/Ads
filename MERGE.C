#include <stdio.h>

void merge(int a[], int left, int mid, int right) {
    int i = left, j = mid + 1, k = 0;
    int temp[100];

    while (i <= mid && j <= right) {
        if (a[i] < a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }

    while (i <= mid)
        temp[k++] = a[i++];

    while (j <= right)
        temp[k++] = a[j++];

    k = 0;
    for (i = left; i <= right; i++)
        a[i] = temp[k++];
}

void mergeSort(int a[], int left, int right) {
    if (left < right) {
        int mid = (left + right) / 2;

        mergeSort(a, left, mid);       // left sub-array
        mergeSort(a, mid + 1, right);  // right sub-array
        merge(a, left, mid, right);    // merge two halves
    }
}

int main() {
    int a[100],i,n;
    clrscr();

    printf("Enter the no. of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
	scanf("%d", &a[i]);

    mergeSort(a, 0, n - 1);

    printf("Sorted array:\n");
    for (i = 0; i < n; i++)
	printf("%d ", a[i]);

    getch();
}
