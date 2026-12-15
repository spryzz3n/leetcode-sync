class Solution {
public:
    bool backspaceCompare(string s, string t) {
    stack<char> sstack;
    stack<char> tstack;
    for(auto ch:s)
    {
        if(ch=='#')
        {
            if(sstack.empty())
                continue;
            sstack.pop();
        }
        else
            sstack.push(ch);
    }
    for(auto ch:t)
    {
        if(ch=='#')
        {
            if(tstack.empty())
                continue;
            tstack.pop();
        }
        else
            tstack.push(ch);
    }
    if(tstack.size()!=sstack.size())
        return false;
    while(!tstack.empty())
    {
        if(tstack.top()!=sstack.top())
        {
            return false;
        }
        tstack.pop();
        sstack.pop();
    }
    return true;
    }
};