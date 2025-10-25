#include <stdio.h>

int main() {
    int a[10], b[10];
    int size1, size2, i, j;

    printf("Enter size of first array: ");
    scanf("%d", &size1);
    printf("Enter elements of first array: ");
    for(i = 0; i < size1; i++)
        scanf("%d", &a[i]);

    printf("Enter size of second array: ");
    scanf("%d", &size2);
    printf("Enter elements of second array: ");
    for(i = 0; i < size2; i++)
        scanf("%d", &b[i]);

    printf("Intersection: ");
    for(i = 0; i < size1; i++) {
        for(j = 0; j < size2; j++) {
            if(a[i] == b[j])
                printf("%d ", a[i]);
        }
    }
}

