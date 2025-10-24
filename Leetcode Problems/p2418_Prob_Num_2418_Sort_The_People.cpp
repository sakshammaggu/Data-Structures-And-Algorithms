class Solution {
private:
    // func that will create mapping of elements along with its position
    void create_pos(vector<int> &h, map<int, int>& m)
    {
        for (int i=0; i<h.size(); i++)
        {
            m[h[i]]=i;
        }
    }
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) 
    {
        map<int, int> m;    // declaring map to map elements with position

        create_pos(heights, m); // func that will create mapping with its postion

        vector<string> ans; // vector to store updated ans

        // loop till size of height
        for (int i=0; i<heights.size(); i++)
        {
            int maxi=*max_element(heights.begin(), heights.end());  // finding maximum element

            int index=m[maxi];  // finding its position in map

            ans.push_back(names[index]);    // accordingly pushing that name firstly which has highest height

            // updating both in map and vector to -1
            heights[index]=-1;
        }

        return ans;
    }
};
// time complexity: o(n^2)
// space complexity: o(n)


// ------------------------------------------------------------------------------------------------------------------------------


class Solution {
private:
    // func that will create mapping of elements along with its position
    void create_pos(vector<int> &h, map<int, string>& m, vector<string>&n)
    {
        for (int i=0; i<h.size(); i++)
        {
            m[h[i]]=n[i];
        }
    }
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) 
    {
        map<int, string> m;    // declaring map to map elements with position

        create_pos(heights, m, names); // func that will create mapping with its postion

        sort(heights.begin(), heights.end(), greater<int>());

        vector<string> ans; // vector to store updated ans

        // loop till size of height
        for (int i=0; i<heights.size(); i++)
        {
            ans.push_back(m[heights[i]]);
        }

        return ans;
    }
};
// time complexity: o(n log(n))
// space complexity: o(n)