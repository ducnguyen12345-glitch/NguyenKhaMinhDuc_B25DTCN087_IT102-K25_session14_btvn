#include <stdio.h>

void arrName(const int arr[], int n);

int main(void) {
    int arr[] = {2, 4, 5, 6, 8, 9, 12};
    int n = sizeof(arr) / sizeof(arr[0]);

    arrName(arr, n);

    return 0;
}

void arrName(const int arr[], int n) {
    printf("Cac phan tu co trong mang: ");
	for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
        
    }
    printf("\n");
}
