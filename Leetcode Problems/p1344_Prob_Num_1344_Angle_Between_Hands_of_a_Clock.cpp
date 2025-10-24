class Solution {
public:
    double angleClock(int hour, int minutes) 
    {
        // formula => angle=(11/2)*M - 30*h
        double ans;

        if (hour==12)
        {
            double angle=5.5*minutes;
            ans=min(angle, 360-angle);
            return ans;
        }

        double angle=abs((5.5*minutes)-(30*hour));
        ans=min(angle, 360-angle);
        return ans;
    }
};
// time complexity: O(1)
// space complexity: O(1)