class ProductOfNumbers {
private:
    vector<int> nums;
public:
    ProductOfNumbers() {
        
    }
    
    void add(int num) 
    {
        nums.push_back(num);
    }
    
    int getProduct(int k) {
        int ans = 1;
        int n = nums.size();
        
        for (int i = n - 1, count = 0; count < k; i--, count++) 
        {
            ans *= nums[i];
            if (i == 0) break; // Stop if we've reached the beginning of the vector
        }
        
        return ans;
    }

};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */

// time complexity: o(n)
// space complexity: o(n)