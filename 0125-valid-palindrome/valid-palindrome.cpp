class Solution {
public:
    bool isPalindrome(string s) {
        string org;
    string rev;
    for(int i=0;i<s.size();i++)
    {
        if((s[i]>='a' && s[i]<='z') || (s[i]>='A' && s[i]<='Z') || (s[i]>='0' && s[i]<='9'))
        {
            if(s[i]<'a')
            {
                org+=s[i]+32;
            }
            else
            {
                org+=s[i];
            }
        }
    }
    for(int i=org.size()-1;i>=0;i--)
    {
        rev+=org[i];
    }
    return rev==org;
    }
};