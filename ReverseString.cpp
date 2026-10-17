#include <iostream>
using namespace std;

string reverseString(string str)
{
    if (str.length() == 0)
    {
        return str;
    }
    string lastCharacter = reverseString(str.substr(0, str.length() - 1));

    return str.at(str.length() - 1) + lastCharacter;
}
int main()
{
    string str = "hello";
    cout << reverseString(str);
}