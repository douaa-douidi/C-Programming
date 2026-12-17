//function of min

int minArray(int T[], int n) {
    int i, min;

    if (n <= 0)
        return 0;

    min = T[0];

    for (i = 1; i < n; i++) {
        if (T[i] < min) {
            min = T[i];
        }
    }

    return min;
}
