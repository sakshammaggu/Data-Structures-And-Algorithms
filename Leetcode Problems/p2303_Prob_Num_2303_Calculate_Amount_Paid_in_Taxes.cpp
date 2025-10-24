class Solution {
public:
    double calculateTax(vector<vector<int>>& brackets, int income) 
    {
        // if income is 0 then returning 0
        if (income==0)
        {
            return 0;
        }

        if (brackets[0][0]>income)
        {
            return (income*brackets[0][1])/100.0;
        }

        double totalTax=(brackets[0][0]*brackets[0][1])/100.0;  // calculating initial tax of the first element of the vector
        double newIncome=income;    // taking new income which is of double data type
        newIncome-=brackets[0][0];  // updating income

        int i=1;    // declaring index

        // loop till the income gets 0 or index is out of bound
        while (newIncome>0 && i<brackets.size())
        {
            double temp=brackets[i][0]-brackets[i-1][0];    // calculating upper income diff

            // if diff less than equal to income
            if (temp<=newIncome)
            {
                double tax1=(temp*brackets[i][1])/100.0;    // calculating tax
                totalTax+=tax1; // updating total tax
                newIncome-=temp;    // updating income
            }
            else
            {
                temp=newIncome; // the diff is updated to left income
                double tax2=(temp*brackets[i][1])/100.0;    // calculating tax
                totalTax+=tax2; // updating total tax
                newIncome-=temp;    // updating income
            }
            i++;
        }

        return totalTax;
    }
};
// time complexity: o(n)
// space complexity: o(1)