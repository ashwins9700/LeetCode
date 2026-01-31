int singleNumber(int* nums, int numsSize) {
    int results = 0;
    for (int i = 0; i < numsSize; i++) {
        results ^= nums[i];
    }
    return results;
}

