#include<iostream>
#include<string>
using namespace std;
string reverse_string(string str, int i, int j)
{
    if (i>j)
    {
        return str;
    }
    char temp=str[i];
    str[i]=str[j];
    str[j]=temp;
    i++;
    j--;
    return reverse_string(str, i, j);
}
int main()
{
    string s;
    cout<<"Enter string: "<<endl;
    cin>>s;
    cout<<"Reversed string: "<<reverse_string(s, 0, s.length()-1)<<endl;
}