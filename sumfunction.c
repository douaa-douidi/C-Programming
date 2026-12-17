//function os array sum

int sumArray(int T[], int n) {
    int i, sum = 0;

    for (i = 0; i < n; i++) {
        sum = sum + T[i];
    }

    return sum;
}
