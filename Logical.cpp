#include <iostream>
using namespace std;
class Grade
{
public:
    int marks;

    void grade()
    {
        cout << "Enter the marks :";
        cin >> marks;

        if (marks < 0 || marks > 100)
        {
            cout << "Invalid Marks" << endl;
        }
        else if (marks >= 90)
        {
            cout << "Grade = A" << endl;
        }
        else if (marks >= 80)
        {
            cout << "Grade = B" << endl;
        }
        else if (marks >= 70)
        {
            cout << "Grade = C" << endl;
        }
        else if (marks >= 60)
        {
            cout << "Grade = D" << endl;
        }
        else
        {
            cout << "Grade = F(Fail)" << endl;
        }
    }
};
int main()
{
    Grade g;
    g.grade();
    return 0;
}
