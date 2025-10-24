string reverseWord(string str)
{
    // two pointers approach
    
    // declaring two pointers
    int i=0;
    int j=str.length()-1;
    
    while (i<=j)
    {
        swap(str[i], str[j]);
        i++;
        j--;
    }
    
    return str;
}
// time complexity: o(n)
// space complexity: o(1)