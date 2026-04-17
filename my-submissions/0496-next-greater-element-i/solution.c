/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* nextGreaterElement(int* nums1, int nums1Size, int* nums2, int nums2Size, int* returnSize) {
    
    *returnSize = nums1Size;

    for(int i = 0; i < nums1Size; i++) {

        int a = 0;

        for(int j = 0; j < nums2Size; j++) {
            if(nums2[j] == nums1[i]) {
                a = j;
                break;
            }
        }

        if(a == nums2Size - 1) {
            nums1[i] = -1;
            continue;   // FIXED
        }

        int found = 0;

        for(int k = a + 1; k < nums2Size; k++) {
            if(nums2[k] > nums1[i]) {
                nums1[i] = nums2[k];
                found = 1;
                break;
            }
        }

        if(!found)
            nums1[i] = -1;
    }

    return nums1;
}
