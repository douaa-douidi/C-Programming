//split an array function 

void splitArray(int T[], int n, int A[], int *na,
                int B[], int *nb) {
    int i;

    *na = (n + 1) / 2;
    *nb = n / 2;

    for (i = 0; i < *na; i++) {
        A[i] = T[i];
    }

    for (i = 0; i < *nb; i++) {
        B[i] = T[*na + i];
    }
}
