//عكس الarray

void reverseArray(int T[], int n) {
    int i, temp;

    for (i = 0; i < n / 2; i++) {
        temp = T[i];
        T[i] = T[n - 1 - i];
        T[n - 1 - i] = temp;
    }
}
