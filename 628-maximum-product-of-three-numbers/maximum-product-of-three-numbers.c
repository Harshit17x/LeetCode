#include <stdlib.h>

int cmp(const void* a, const void* b){
    return (*(int*)a - *(int*)b);
}

int maximumProduct(int* nums, int numsSize) {

    qsort(nums, numsSize, sizeof(int), cmp);  

    int last = nums[numsSize-1] ;
    int secondlast = nums[numsSize-2] ;
    int thirdlast = nums[numsSize-3] ;

    int first = nums[0];        
    int second = nums[1];       

    int caseA = last*secondlast*thirdlast ;
    int caseB = first*second*last ;             
    return caseA > caseB ? caseA : caseB ;
}