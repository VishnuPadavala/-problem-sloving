class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int min_sum=INT_MAX;
        while(l<=r){
            int left=0,right=l-1;
            int sum=0;
            for(int i=left;i<=right;i++){
                sum+=nums[i];
            }
            if(sum>0)
            min_sum=min(min_sum,sum);
            while(right+1<nums.size()){
                sum-=nums[left];
                left++;
                right++;
                sum+=nums[right];
                if(sum>0)
                min_sum=min(min_sum,sum);
            }
            l++;
        }
        return (min_sum!=INT_MAX) ?min_sum:-1;
    }
};