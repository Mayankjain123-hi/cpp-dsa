#include <iostream>
using namespace std;

void maze(int row, int col, int endrow, int endcol, string result)
{

    if (row == endrow && col == endcol)
    {
        cout << result << endl;
        return;
    }

    if (col < endcol)
    {
        maze(row, col + 1, endrow, endcol, result + "H");
    }

    if (row < endrow)
    {
        maze(row + 1, col, endrow, endcol, result + "V");
    }
}

int main()
{
    maze(0, 0, 2, 2, "");
}