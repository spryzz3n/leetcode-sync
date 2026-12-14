class Solution {
public:
    int tribonacci(int n) {
        if(n==0)
            return 0;
        if(n==1 || n==2)
            return 1;
        int prev1=0;
        int prev2=1;
        int currr=1;
        for(int i=3;i<=n;i++){
            int temp=currr;
            currr=currr+prev1+prev2;
            prev1=prev2;
            prev2=temp;
        }return currr;
    }
};