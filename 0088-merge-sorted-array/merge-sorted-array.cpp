class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
    int j=0;
    vector<int> dup=nums1;
    for(int i=0;i<n;i++)
    {
        dup.erase(dup.begin()+m);
        dup.push_back(nums2[j]);
        j++;
    }
    for(int i=0;i<m+n-1;i++)
    {
        for(int j=0;j<m+n-1-i;j++)
        {
            if(dup[j]>dup[j+1])
            {
                int temp=dup[j+1];
                dup[j+1]=dup[j];
                dup[j]=temp;
            }
        }
    }
    nums1=dup;
    }
};