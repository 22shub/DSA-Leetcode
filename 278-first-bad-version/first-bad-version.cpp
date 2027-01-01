// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        if(n==1)return 1;
        int i=1,j=n;
        while(j>=i){
            int mid=i+(j-i)/2;
            if(!isBadVersion(mid))i=mid+1;
            else{
                j=mid-1;
            }
        }
        return i;
    }
};