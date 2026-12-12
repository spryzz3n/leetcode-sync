class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int left=0;
    int right=nums.size()-1;
    while(left!=right)
    {
        if(target==nums[left]+nums[right])
        {
            return vector<int>{left+1,right+1};
        }
        else if(target>nums[left]+nums[right])
        {
            left++;
        }
        else
        {
            right--;
        }
    }
    return nums;
    }
};