class SmallestInfiniteSet {
private:
    vector<int> v;
public:
    SmallestInfiniteSet() 
    {
        // pushing 1001 elements because its given At most 1000 calls will be made in total to popSmallest and addBack.
        for (int i=1; i<=1001; i++)
        {
            v.push_back(i);
        }
    }
    
    int popSmallest() 
    {
        int ans=*min_element(v.begin(), v.end());   // finding smallest element
    
        // finding index of smallest element
        int index;
        for (int i=0; i<v.size(); i++)
        {
            if (v[i]==ans)
            {
                index=i;
                break;
            }
        }

        v.erase(v.begin()+index);   // removing that element

        return ans;
    }
    
    void addBack(int num) 
    {
        if (find(v.begin(), v.end(), num)==v.end())
        {
            v.push_back(num);
        }
    }
};

/**
 * Your SmallestInfiniteSet object will be instantiated and called as such:
 * SmallestInfiniteSet* obj = new SmallestInfiniteSet();
 * int param_1 = obj->popSmallest();
 * obj->addBack(num);
 */

// time complexity: O(n)
// space complexity: O(1001)