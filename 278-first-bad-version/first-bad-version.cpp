// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int low=1,high=n,ele;
        while(low<=high){
            int mid=low+(high-low)/2;
            int result=isBadVersion(mid);
            if(result==1){
                ele=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return ele;
    }
};