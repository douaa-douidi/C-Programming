//function of max 

int maxArray(int T[], int n) {
    int i, max;

    if (n <= 0)
        return 0;

    max = T[0];

    for (i = 1; i < n; i++) {
        if (T[i] > max) {
            max = T[i];
        }
    }

    return max;
}
