class Solution {
public:
    string maxValue(string n, int x) {
        string s="";
        if(n[0]!='-'){
            int i=0;
            while(i<n.size()){
                if((n[i]-'0')>=x){
                    s+=n[i];
                }else{
                    break;
                }
                i++;
            }
            s+=(x+'0');
            while(i<n.size()){
                s+=n[i];
                i++;
            }
        }else{
            s+='-';
            int i=1;
            while(i<n.size()){
                if((n[i]-'0')<=x){
                    s+=n[i];
                }else{
                    break;
                }
                i++;
            }
            s+=(x+'0');
            while(i<n.size()){
                s+=n[i];
                i++;
            }
        }
        return s;
    }
};