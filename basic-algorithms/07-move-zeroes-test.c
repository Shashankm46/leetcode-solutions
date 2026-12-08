
#include <stdio.h>

void moveZeroes(int* nums, int numsSize) {
    int position = 0;

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            int temp = nums[position];
            nums[position] = nums[i];
            nums[i] = temp;

            position++;
        }
    }
}

void printArray(int nums[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", nums[i]);
    }
    printf("\n");
}

int main() {
    int nums1[] = {0, 1, 0, 3, 12};
    int nums2[] = {0, 0, 1};
    int nums3[] = {1, 2, 3};

    moveZeroes(nums1, 5);
    moveZeroes(nums2, 3);
    moveZeroes(nums3, 3);

    printf("Test 1: ");
    printArray(nums1, 5);

    printf("Test 2: ");
    printArray(nums2, 3);

    printf("Test 3: ");
    printArray(nums3, 3);

    return 0;
}
