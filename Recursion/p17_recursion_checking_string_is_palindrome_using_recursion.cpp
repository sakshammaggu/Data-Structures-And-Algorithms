#include<iostream>
#include<string>
using namespace std;
bool check_string_palindrome(string str, int i , int j)
{
    if (i>j)
    {
        return true;
    }
    if (str[i]!=str[j])
    {
        return false;
    }
    check_string_palindrome(str, i+1, j-1);
}
int main()
{
    string s;
    cout<<"Enter string: "<<endl;
    cin>>s;
    if (check_string_palindrome(s, 0, s.length()-1))
    {
        cout<<s<<" is palindrome."<<endl;
    }
    else
    {
        cout<<s<<" is not palindrome."<<endl;
    }
}