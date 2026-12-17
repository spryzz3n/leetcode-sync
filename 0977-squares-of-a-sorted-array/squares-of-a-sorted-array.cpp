class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int i=0;
    for(auto x:nums)
    {
        x*=x;
        nums[i]=x;
        i++;
    }
    sort(nums.begin(),nums.end());
    return nums;
    }
};