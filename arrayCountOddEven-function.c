//function that count even and odd elem in array

void countEvenOdd(int T[], int n) {
    int i, even = 0, odd = 0;

    for (i = 0; i < n; i++) {
        if (T[i] % 2 == 0)
            even++;
        else
            odd++;
    }

    printf("Even = %d\n", even);
    printf("Odd = %d\n", odd);
}
