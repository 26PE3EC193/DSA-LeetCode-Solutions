int cmp(const void* a, const void* b){ return *(int*)a - *(int*)b; }
int** fourSum(int* nums, int numsSize, int target, int* returnSize, int** returnColumnSizes) {
    qsort(nums, numsSize, sizeof(int), cmp);
    int cap=16, cnt=0;
    int** ans=(int**)malloc(cap*sizeof(int*));
    *returnColumnSizes=(int*)malloc(cap*sizeof(int));
    for(int i=0;i<numsSize-3;i++){
        if(i>0 && nums[i]==nums[i-1]) continue;
        for(int j=i+1;j<numsSize-2;j++){
            if(j>i+1 && nums[j]==nums[j-1]) continue;
            int l=j+1, r=numsSize-1;
            while(l<r){
                long sum=(long)nums[i]+nums[j]+nums[l]+nums[r];
                if(sum==target){
                    if(cnt==cap){ cap*=2; ans=(int**)realloc(ans,cap*sizeof(int*)); *returnColumnSizes=(int*)realloc(*returnColumnSizes,cap*sizeof(int)); }
                    ans[cnt]=(int*)malloc(4*sizeof(int));
                    ans[cnt][0]=nums[i]; ans[cnt][1]=nums[j]; ans[cnt][2]=nums[l]; ans[cnt][3]=nums[r];
                    (*returnColumnSizes)[cnt++]=4;
                    while(l<r && nums[l]==nums[l+1]) l++;
                    while(l<r && nums[r]==nums[r-1]) r--;
                    l++; r--;
                } else if(sum<target) l++; else r--;
            }
        }
    }
    *returnSize=cnt;
    return ans;
}