class MyQueue
{
    public:
    stack<int> back;
    stack<int> front;
    MyQueue()
    {

    }
    void rev()
    {
        if(front.empty()){
           while(!back.empty())
            {
                front.push(back.top());
                back.pop();
            }
        }
    }
    void push(int x)
    {
        back.push(x);
    }
    int pop()
    {
        rev();
        int x=front.top();
        front.pop();
        return x;
    }
    int peek()
    {
        rev();
        return front.top();
    }
    bool empty()
    {
        return front.empty() && back.empty();
    }
};