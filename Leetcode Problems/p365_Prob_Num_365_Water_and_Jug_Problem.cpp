class Solution {
private:
    int GCD(int a, int b) {
        while (b!=0) {
            int temp=b;
            b=a%b;
            a=temp;
        }

        return a;
    }
public:
    bool canMeasureWater(int x, int y, int target) {
        if (x+y<target) return false;
        if (x==target || y==target || x+y==target) return true;

        int gcd=GCD(x, y);
        return target%gcd==0;
    }
};