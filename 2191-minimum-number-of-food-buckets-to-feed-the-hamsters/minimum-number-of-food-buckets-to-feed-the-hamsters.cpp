class Solution {
public:
    int minimumBuckets(string hem) {
        int n=hem.size(),count=0;
        for(int i=0;i<n;i++){
            if(hem[i]=='.' || hem[i]=='B'){
                continue;
            }
            else if(i>0 && hem[i-1]=='B'){
                continue;
            }else if(i+1<n && hem[i+1]=='B'){
                continue;
            }
            else{
                if(i+1<n && hem[i+1]=='.'){
                    hem[i+1]='B';
                    count++;
                }else if(i>0 && hem[i-1]=='.'){
                    hem[i-1]='B';
                    count++;
                }else{
                    return -1;
                }
            }
        }
        return count;
    }
};