class Solution {
public:
    int maxArea(vector<int>& h) {
        int end=h.size()-1;
    int start=0;
    int area=0;
    while(start<end)
    {
        area=max(area,((end-start)*(min(h[start],h[end]))));
        if(h[start]<h[end])
        {
            start++;
        }
        else
        {
            end--;
        }
        
    }
    //cout<<area;
    return area;
    }
};