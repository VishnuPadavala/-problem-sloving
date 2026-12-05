class Solution {
public:
    int maxProduct(vector<string>& words) {
        vector<int>v(words.size(),0);
        int max_pro=0;
        for(int i=0;i<words.size();i++){
            for(int j=0;j<words[i].size();j++){
                v[i] |= (1 << (words[i][j]-'a'));
            }
        }
        for(int i=0;i<words.size();i++){
            for(int j=i+1;j<words.size();j++){
                if((v[i] & v[j]) == 0){
                    max_pro=max(max_pro,(int)(words[i].size()*words[j].size()));
                }
            }
        }
        return max_pro;
    }
};