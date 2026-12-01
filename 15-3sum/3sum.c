#include <stdlib.h>

int compare(const void* a, const void* b) {
    int x = *(int*)a;
    int y = *(int*)b;
    if (x < y) return -1;
    if (x > y) return 1;
    return 0;
}

int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    qsort(nums, numsSize, sizeof(int), compare);

    int capacity = 100;
    int count = 0;
    int** ans = malloc(capacity * sizeof(int*));
    *returnColumnSizes = malloc(capacity * sizeof(int));

    for (int i = 0; i < numsSize - 2; i++) {
        if (nums[i] > 0) break;                          // all numbers after are positive
        if (i > 0 && nums[i] == nums[i - 1]) continue;   // skip duplicate first number

        int left = i + 1;
        int right = numsSize - 1;

        while (left < right) {
            int sum = nums[i] + nums[left] + nums[right];

            if (sum < 0) {
                left++;
            } else if (sum > 0) {
                right--;
            } else {
                if (count == capacity) {
                    capacity = capacity * 2;
                    ans = realloc(ans, capacity * sizeof(int*));
                    *returnColumnSizes = realloc(*returnColumnSizes, capacity * sizeof(int));
                }

                ans[count] = malloc(3 * sizeof(int));
                ans[count][0] = nums[i];
                ans[count][1] = nums[left];
                ans[count][2] = nums[right];
                (*returnColumnSizes)[count] = 3;
                count++;

                left++;
                right--;

                while (left < right && nums[left] == nums[left - 1]) left++;     // skip duplicates
                while (left < right && nums[right] == nums[right + 1]) right--;  // skip duplicates
            }
        }
    }

    *returnSize = count;
    return ans;
}