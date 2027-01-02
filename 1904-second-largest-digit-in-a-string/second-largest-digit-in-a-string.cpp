class Solution {
public:
    int secondHighest(string s) {
        set<int>nums;
        for(char ch:s){
            if(isdigit(ch)){
                nums.insert(ch-'0');
            }
        }
        if(nums.size()<2){
            return -1;
        }
        if(nums.size()<2){
            return -1;
        }
        vector<int>ans(nums.begin(),nums.end());
        return ans[ans.size()-2];
    }
};