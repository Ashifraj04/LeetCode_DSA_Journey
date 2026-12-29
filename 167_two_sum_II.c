int* twoSum(int* numbers, int numbersSize, int target, int* returnSize) {
    int start=0; 
    int end = numbersSize-1;
    int currSum=0;
     
    while(start<end){
        currSum = numbers[start]+numbers[end];
        if(currSum == target){
            break;
        }
        if(currSum>target){
            end--;
        }else{
            start++;
        }
    }
   int *returnArray = (int*) malloc(2 * sizeof(int));
   returnArray[0] = start+1;
   returnArray[1] = end+1;
   *returnSize = 2;
   return returnArray;
}
