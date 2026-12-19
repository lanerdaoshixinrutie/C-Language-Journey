//vision_1.00
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    for (int i=0;i<4;i++) {
        for (int j=0;j<4;j++) {
            if (target==nums[i]+nums[j]) {
               *returnSize[0]=i;
               *returnSize[1]=j;
                return returnSize;
                break;
            }
        }
        break(exit);
    }
}
int main()
{
    int nums[]={1,2,3,4};
    int target=6;
    int numsSize;
    int* returnSize[]=(int*)malloc(2*(sizeof(int*)));

    twoSum(nums,numsSize,target,returnSize);
    printf("[%d,%d]",returnSize[0],returnSize[1]);

    free(returnSize);
    returnSize=NULL;
    return 0;
}
//
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int *array=(int*)malloc(2*(sizeof(int*)));
    *returnSize=0;

    for (int i=0;i<numsSize;i++) {
        for (int j=0;j<numsSize;j++) {
            if (i==j) {
                continue;
            }
                if (target == nums[i]+nums[j]) {
                    array[0]=i;
                    array[1]=j;
                    *returnSize=2;
                    return array;
                }
        }
    }
return NULL;
}
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int *array=(int*)malloc(2*(sizeof(int*)));
    *returnSize=0;

    for (int i=0;i<numsSize;i++) {
        for (int j=i+1;j<numsSize;j++) {
            if (target == nums[i]+nums[j]) {
                array[0]=i;
                array[1]=j;
                *returnSize=2;                    
                return array;
            }
        }
    }
return NULL;
}
