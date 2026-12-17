// freauency of each elem function

void frequency(int T[], int n) {
    int i, j, count;
    int visited[100] = {0};

    for (i = 0; i < n; i++) {

        if (visited[i])
            continue;

        count = 1;

        for (j = i + 1; j < n; j++) {
            if (T[i] == T[j]) {
                count++;
                visited[j] = 1;
            }
        }

        printf("%d appears %d times\n", T[i], count);
    }
}
