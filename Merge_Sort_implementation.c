 //Merge sort implementation

#include <stdio.h>

void merge(int a[], int left, int mid, int right)
{
    int L[100], R[100];
    int n1 = mid - left + 1, n2 = right - mid;
    int i, j, k;

    for (i = 0; i < n1; i++) L[i] = a[left + i];
    for (j = 0; j < n2; j++) R[j] = a[mid + 1 + j];

    i = 0; j = 0; k = left;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) a[k++] = L[i++];
        else              a[k++] = R[j++];
    }
    while (i < n1) a[k++] = L[i++];
    while (j < n2) a[k++] = R[j++];
}

void mergeSort(int a[], int left, int right)
{
    int mid;
    if (left < right) {
        mid = (left + right) / 2;
        mergeSort(a, left, mid);
        mergeSort(a, mid + 1, right);
        merge(a, left, mid, right);
    }
}

int main()
{
    int a[100], n, i;
    printf("Enter number of elements (max 100): ");
    scanf("%d", &n);
    printf("Enter the elements\n");
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Unsorted array: ");
    for(i=0;i<n;i++)printf("%d ",a[i]);
    mergeSort(a, 0, n - 1);
    printf("\nSorted array: ");
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}