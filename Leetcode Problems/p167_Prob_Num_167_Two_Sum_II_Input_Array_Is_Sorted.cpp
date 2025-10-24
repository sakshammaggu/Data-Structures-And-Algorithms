class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) 
    {
        int size=numbers.size();

        int i=0;
        int j=size-1;

        while (i<j)
        {
            if (numbers[i]+numbers[j]==target)
            {
                numbers.push_back(1+i);
                numbers.push_back(1+j);
                break;
            }

            else if (numbers[i]+numbers[j]>target)
            {
                j--;
            }

            else
            {
                i++;
            }
        }

        numbers.erase(numbers.begin(), numbers.begin()+size);

        return numbers;
    }
};
// time complexity: O(n)
// space complexity: O(1)