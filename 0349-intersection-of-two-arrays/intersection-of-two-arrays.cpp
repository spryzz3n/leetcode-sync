class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
    unordered_set<int> ini1;
    unordered_set<int> ini2;
    vector<int> finl;
    for(auto x:nums1)
    {
        if(!ini1.count(x))
            ini1.insert(x);
    }
    for(auto x:nums2)
    {
        if(!ini2.count(x))
            ini2.insert(x);
    }
    for(auto x:ini1)
    {
        if(ini2.count(x))
            finl.push_back(x);
    }
    return finl;
    }
};