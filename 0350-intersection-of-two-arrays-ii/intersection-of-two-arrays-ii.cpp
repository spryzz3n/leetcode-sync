class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        vector<int> hashmap(1001,0);
    vector<int> res;
    for(auto x:nums1)
    {
        hashmap[x]++;
    }
    for(auto x:nums2)
    {
        if(hashmap[x]>0)
        {
            res.push_back(x);
            hashmap[x]--;
        }
    }
    return res;
    }
};