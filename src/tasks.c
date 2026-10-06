#include <stdio.h>

int compare_arrays(const int *arr1, const int *arr2, int length) {
    if (!arr1 || !arr2) return 0;
    for (int i = 0; i < length; i++) {
        if (*(arr1 + i) != *(arr2 + i)) return 0;
    }
    return 1;
}

void swap(int *x, int *y) {
    if (x && y) {
        int temp = *x;
        *x = *y;
        *y = temp;
    }
}

void print_array(const int *arr, int width, int height) {
    if (!arr) return;
    for (int r = 0; r < height; r++) {
        for (int c = 0; c < width; c++) {
            printf("%4d ", *(arr + (r * width) + c));
        }
        printf("\n");
    }
}

int main(void) {
    int n = 10;
    int *ptr_to_n = &n;
    (*ptr_to_n)++;
    printf("1. Increment n: %d\n", n);

    int arr[3] = {10, 30, 2000};
    int *ptr = arr;
    printf("2. Array elements:\n");
    for (int i = 0; i < 3; i++) {
        printf("   [%d] val=%d, addr=%p\n", i, *(ptr + i), (void*)(ptr + i));
    }

    int a[3] = {1, 2, 3}, b[3] = {1, 2, 3};
    printf("3. Array comparison: %d\n", compare_arrays(a, b, 3));

    FILE *f = fopen("foo.txt", "r");
    if (f) {
        int num, sum = 0;
        while (fscanf(f, "%d", &num) == 1) sum += num;
        fclose(f);
        printf("4. File sum: %d\n", sum);
    }

    int x = 15, y = 42;
    swap(&x, &y);
    printf("5. Swap: x=%d, y=%d\n", x, y);

    int mat[2][3] = {{1, 2, 3}, {4, 5, 6}};
    printf("6. 2D Array:\n");
    print_array((const int *)mat, 3, 2);

    return 0;
}