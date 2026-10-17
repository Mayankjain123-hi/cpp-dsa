#include <iostream>
using namespace std;

string replaceCharacter(string str, char search, char replace)
{
    if (str.empty())
    {
        return " ";
    }
    string replaceString = replaceCharacter(str.substr(1), search, replace);
    char firstCharacter = str[0];

    if (firstCharacter == search)
    {

        replaceString = replace + replaceString;
    }
    else
    {
        replaceString = firstCharacter + replaceString;
    }
    return replaceString;
}
int main()
{
    string str = "hello";
    string result = replaceCharacter(str, 'l', 'x');

    cout << result;
}