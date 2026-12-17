class Solution {
public:
    bool isPerfectSquare(int x) {
        int lo=0,hi=x,ans=0;
    while(lo<=hi)
    {
        long long mid=lo+(hi-lo)/2;
        long long sq=mid*mid;
        if(sq==x) return true;
        else if(sq<x)
            lo=mid+1;
        else
            hi=mid-1;
    }
    return false;
    }
};