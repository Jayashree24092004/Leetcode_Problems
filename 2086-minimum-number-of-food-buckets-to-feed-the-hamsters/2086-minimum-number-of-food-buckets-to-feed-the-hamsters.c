
int minimumBuckets(char* hamsters) {

    int n = strlen(hamsters);
    int count = 0;

    for (int i = 0; i < n; i++) {

        if (hamsters[i] == 'H') {

            // Already fed by a bucket on the left
            if (i > 0 && hamsters[i - 1] == 'B') {
                continue;
            }

            // Place bucket on the right if possible
            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';
                count++;
            }

            // Otherwise, place bucket on the left
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'B';
                count++;
            }

            // No empty position available
            else {
                return -1;
            }
        }
    }

    return count;
}
