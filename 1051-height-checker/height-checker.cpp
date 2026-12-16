class Solution {
public:
    void sort(vector<int>& dup)
    {
    for(int i=0;i<dup.size();i++)
    {
        bool did=false;
        for(int j=0;j<dup.size()-i-1;j++)
        {
            if(dup[j]>dup[j+1])
            {
                swap(dup[j],dup[j+1]);
                did=true;
            }
        }
        if(!did)
            return;
    }
}
    int heightChecker(vector<int>& height) {
    vector<int> dup=height;
    sort(dup);
    int count=0;
    for(int i=0;i<height.size();i++)
    {
        if(height[i]!=dup[i])
        {
            count++;
        }
    }
    return count;
    }
};