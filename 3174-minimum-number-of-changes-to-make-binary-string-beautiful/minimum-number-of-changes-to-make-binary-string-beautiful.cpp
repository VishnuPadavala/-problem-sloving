class Solution {
public:
    int minChanges(string s) {
        char ch=s[0];
        int count=1;
        int ans=0;
        for(int i=1;i<s.size();i++){
            if(s[i]==ch){
                count++;
            }else{
                if(count%2==0){
                    ch=s[i];
                }else{
                    ans++;
                    if(i+1<s.size()){
                        ch=s[i+1];
                        i++;
                    }
                }
                count=1;
            }
        }
        return ans;
    }
};