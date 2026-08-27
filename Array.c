#include <stdio.h>

int main() {
    int i, n, s = 0 ;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int a[n];

    for (i = 0; i < n; i++){
        printf("Enter element [%d]: ", i);
        scanf("%d", &a[i]);
    }

    printf("Array Elements\n");
    for (i = 0; i < n; i++){
        printf("Element [%d] = %d\n", i, a[i]);
    }

    for(i=1 ; i < n ; i++){
        s = s + a[i];
    }
    printf("The sum of the array is : %d", s);

    return 0;
}