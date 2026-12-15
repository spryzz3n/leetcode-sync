class Solution {
public:
    int calPoints(vector<string>& ops) {
        stack<int> st;
    for(int i=0;i<ops.size();i++)
    {
        if(ops[i]=="+")
        {
            int a;
            stack<int> temp=st;
            a=temp.top();
            temp.pop();
            st.push(a+temp.top());
        }
        else if(ops[i]=="D")
        {
            stack<int> temp=st;
            st.push(temp.top()*2);
        }
        else if(ops[i]=="C")
        {
            st.pop();
        }
        else
        {
            st.push(stoi(ops[i]));
        }
    }
    int sum=0;
    while(!st.empty())
    {
        sum+=st.top();
        st.pop();
    }
    return sum;
    }
};