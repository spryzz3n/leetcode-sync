class Solution {
public:
    int firstUniqChar(string s) {
    int hash[26];
    fill(hash,hash+26,-1);
    for(int i=0;i<s.size();i++)
    {
        if(hash[s[i]-'a']==-1)
        {
            hash[s[i]-'a']=i;
        }else
        {
            hash[s[i]-'a']=-2;
        }
    }
    int ans=INT_MAX;
    for(int i=0;i<26;i++)
    {
        if(hash[i]>=0)
        {
            ans=min(ans,hash[i]);
        }
    }
    return ans==INT_MAX?-1:ans;
    }
};