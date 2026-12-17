//Remove duplicates function

int removeDuplicates(int T[], int n) {
    int i, j, k;

    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; ) {

            if (T[i] == T[j]) {

                for (k = j; k < n - 1; k++) {
                    T[k] = T[k + 1];
                }

                n--;
            }
            else {
                j++;
            }
        }
    }

    return n;
}
