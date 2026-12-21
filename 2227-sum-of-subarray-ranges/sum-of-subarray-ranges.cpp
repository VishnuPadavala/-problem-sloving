class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;
        for(int i=0;i<nums.size();i++){
            int max_ele=nums[i],min_ele=nums[i];
            for(int j=i+1;j<nums.size();j++){
                max_ele=max(max_ele,nums[j]);
                min_ele=min(min_ele,nums[j]);
                sum+=(long long)(max_ele-min_ele);
            }
        }
        return sum;
    }
};