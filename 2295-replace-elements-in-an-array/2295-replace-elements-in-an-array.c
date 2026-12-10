
int* arrayChange(int* nums, int numsSize, int** operations, int operationsSize, int* operationsColSize, int* returnSize) {
    int pos[1000001] = {0};

    *returnSize = numsSize;

    for (int i = 0; i < numsSize; i++) {
        pos[nums[i]] = i + 1;
    }

    for (int i = 0; i < operationsSize; i++) {
        int old = operations[i][0];
        int new = operations[i][1];

        int idx = pos[old] - 1;

        nums[idx] = new;

        pos[new] = idx + 1;
        pos[old] = 0;
    }

    return nums;
}
