//Q2. 重新排列数组
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* shuffle(int* nums, int numsSize, int n, int* returnSize) {
    int m=2*n;
    *returnSize=m;
    int* result=(int*)malloc(sizeof(int)*m);
    for(int i=0;i<n;i++){
        result[2*i]=nums[i];
        result[2*i+1]=nums[n+i];
    }
    return result;
}