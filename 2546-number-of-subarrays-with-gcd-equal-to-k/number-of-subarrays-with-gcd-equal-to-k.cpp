class Solution {
public:
    int gcd(int a,int b){
        if(b==0)return a;
        return gcd(b,a%b);
    }
    int subarrayGCD(vector<int>& nums, int k) {
        int ans=0;
        for(int i=0;i<nums.size();i++){
            int g=nums[i];
            if(g==k){
                ans++;
            }
            if(g<k){
                continue;
            }
            for(int j=i+1;j<nums.size();j++){
                g=gcd(g,nums[j]);
                if(g==k){
                    ans++;
                }
                if(g<k){
                    break;
                }
            }
        }
        return ans;
    }
};