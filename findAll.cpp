#include <iostream>
#include <vector>
using namespace std;

vector<int> findAllHelper(vector<int> &arr, int index, int search, int &count)
{
    if (index == arr.size())
    {
        vector<int> result(count);
        return result;
    }

    vector<int> result = findAllHelper(arr, index + 1, search, count);

    if (arr[index] == search)
    {
        result[--count] = index;
         
    }

    return result;
}

vector<int> findAll(vector<int> &arr, int search)
{
    int count = 0;

    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] == search)
        {
            count++;
        }
    }

    return findAllHelper(arr, 0, search, count);
}

int main()
{
    vector<int> arr = {10, 20, 30, 20, 50, 20, 70};

    int search = 20;

    vector<int> result = findAll(arr, search);

    for (int index : result)
    {
        cout << index << " ";
    }
}