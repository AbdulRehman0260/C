// Create a min_max function that takes an array of integers from the user and returns both min and 

#include <stdio.h>
#define N 10
void min_max(int a[], int n, int *min, int *max);

int main(void) {
    int b[N], big, small;
    printf("Enter %d numbers: ", N);
    for (int i = 0; i < N; i++) {
        scanf("%d", &b[i]);
    };
    min_max(b, N, &small, &big);
    printf("%d %d", small,big);
    return 0;
};

void min_max(int a[], int n, int *min, int *max) {
    *max = *min = a[0];
    for (int i = 0; i < n; i++) {
        if (a[i] > *max) {
            *max = a[i];
        } else if (a[i] < *min) {
            *min = a[i];
        }
    }
}


