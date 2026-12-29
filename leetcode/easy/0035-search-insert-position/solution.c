int searchInsert(int* nums, int numsSize, int target) {
    int i,ans;
    for(i=0;i<numsSize;i++){
        if(nums[i]==target)
        {
            ans=i;
            break;
        }
            
        if(nums[i]>target){
            ans=i;
            break;
        }
            
    }
    return ans;
}