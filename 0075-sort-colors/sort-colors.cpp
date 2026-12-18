class Solution {
public:
    void sortColors(vector<int>& nums) {
        int rp=nums.size()-1,ip=0,lp=0;
    while(ip<=rp)
    {
        if(nums[ip]==0)
        {
            swap(nums[ip],nums[lp]);
            ip++;
            lp++;
        }
        else if(nums[ip]==2)
        {
            swap(nums[ip],nums[rp]);
            rp--;
        }
        else
        {
            ip++;
        }
    }
    }
};