#include <stdio.h>

int main() {
    int T[100], n, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid size!\n");
        return 1;
    }

     for (i = 0; i < n; i++) {
        printf("T[%d] = ", i);
        scanf("%d", &T[i]);
    }

    

    return 0;
}
