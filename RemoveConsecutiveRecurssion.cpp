#include <iostream>
using namespace std;

string adjacentStar(string str)
{
    if (str.length() <= 1)
    {
        return str;
    }

    if (str.at(0) == str.at(1))
    {

        return adjacentStar(str.substr(1));
    }

    else
    {
        return str[0] + adjacentStar(str.substr(1));
    }
}

int main()
{

    string str = "aaabbccddeff";
    string result = adjacentStar(str);
    cout << result;
}