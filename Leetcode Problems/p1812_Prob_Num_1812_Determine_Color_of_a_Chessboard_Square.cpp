class Solution {
public:
    bool squareIsWhite(string coordinates) 
    {
        // on columns a, c, e, g
        if (coordinates[0]=='a' || coordinates[0]=='c' || coordinates[0]=='e' || coordinates[0]=='g')
        {
            // is its divisible by 2 then its white
            if ((coordinates[1]-'0')%2==0)
            {
                return true;
            }

            // else black
            else
            {
                return false;
            }
        }

        // on columns b, d, f, h 
        else
        {
            // is its divisible by 2 then its black
            if ((coordinates[1]-'0')%2==0)
            {
                return false;
            }

            // else white
            else
            {
                return true;
            }
        }
    }
};
// time complexity: o(1)
// space complexity: o(1)