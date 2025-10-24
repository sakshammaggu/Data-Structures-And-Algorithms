// Sqrt(x) Prob
#include<iostream>
using namespace std;

// linear search
class Solution {
public:
    int mySqrt(int x) 
    {
        if(x==0)
        {
            return 0;
        } 
        int i=1;
        for(; i<=x/i; i++) //using division instead of multiplication to avoid integer overflow
        {   
            if(x/i==i)  
            {
                return i;
            }
        }
        return i-1;
    }
};

//binary search
class Solution {
public:
    int mySqrt(int x) 
    {
        if (x == 0)
        {
            return x;
        }
        int first = 1, last = x;
        while (first <= last) 
        {
            int mid = first + (last - first) / 2;
            // mid * mid == x gives runtime error
            if (mid  == x / mid)
            {
                return mid;
            }
            else if (mid > x / mid) 
            {
                last = mid - 1;
            }
            else 
            {
                first = mid + 1;
            }
            return last;
        }
    }
};