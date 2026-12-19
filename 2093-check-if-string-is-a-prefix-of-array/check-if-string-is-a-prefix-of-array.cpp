class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string prefix="";
        for(string s1:words){
            prefix+=s1;
            if(prefix==s){
                return true;
            }
        }
        return false;
    }
};