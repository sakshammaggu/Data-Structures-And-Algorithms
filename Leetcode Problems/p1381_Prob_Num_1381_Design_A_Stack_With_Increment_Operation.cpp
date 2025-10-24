class CustomStack {
private:
    vector<int> s;
    int size;
public:
    CustomStack(int maxSize) 
    {
        this->size=maxSize;
    }
    
    void push(int x) 
    {
        if (s.size()!=size)
        {
            s.push_back(x);
        }
    }
    
    int pop() 
    {
        if (s.empty())
        {
            return -1;
        }

        int ans=s[s.size()-1];
        s.pop_back();

        return ans;
    }
    
    void increment_all_by_val(vector<int> &s, int val)
    {
        for (int i=0; i<s.size(); i++)
        {
            s[i]+=val;
        }
    }

    void increment_bottom_k(vector<int> &s, int val, int k)
    {
        for (int i=0; i<k; i++)
        {
            s[i]+=val;
        }
    }

    void increment(int k, int val) 
    {
        if (s.size()<k)
        {
            increment_all_by_val(s, val);
            return;
        }

        increment_bottom_k(s, val, k);
    }   
};
// time complexity: o(n);
// space complexity: o(n)