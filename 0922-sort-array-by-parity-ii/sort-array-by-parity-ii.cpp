class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        vector<int> res(nums.size(),0);
    int e=0,o=1;
    for(int i=0;i<nums.size();i++)
    {
        if(nums[i]%2!=0)
        {
            res[o]=nums[i];
            o++;
            o++;
        }
        else
        {
            res[e]=nums[i];
            e++;
            e++;
        }
    }
    return res;
    }
};