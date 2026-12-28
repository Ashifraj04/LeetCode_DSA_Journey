/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* findErrorNums(int* nums, int numsSize, int* returnSize) {
    int duplicate,missing;
    int freq[10001] = {0};
    for(int i=0; i<numsSize; i++){
        freq[nums[i]] = freq[nums[i]]+1;
    }

    for(int i=1; i<numsSize+1; i++){
        if(freq[i] == 2){
            duplicate = i;
        }

        if(freq[i] == 0){
            missing = i;
        }
    }

    int *ptr = (int*) malloc(2*sizeof(int));
    ptr[0] = duplicate;
    ptr[1] = missing;

    *returnSize = 2;
    return ptr;
}
