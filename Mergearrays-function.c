//mege arrays function

void mergeArrays(int A[], int n, int B[], int m, int C[]) {
    int i;

    for (i = 0; i < n; i++) {
        C[i] = A[i];
    }

    for (i = 0; i < m; i++) {
        C[n + i] = B[i];
    }
}
