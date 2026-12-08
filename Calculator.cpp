#include <iostream>
using namespace std;
class Calculator
{
public:
    int a, b;

    void input()
    {
        cout << "Enter two numbers :";
        cin >> a >> b;
    }
    void add()
    {
        cout << "Addition :" << a + b << endl;
    }
    void subtract()
    {
        cout << "Subtraction :" << a - b << endl;
    }
    void multiply()
    {
        cout << "Multiplication :" << a * b << endl;
    }
    void divide()
    {
        if (b != 0)
        {
            cout << "Division :" << (float)a / b << endl;
        }
        else
        {
            cout << "Division by zero is not possible " << endl;
        }
    }
    void modulus(){
        if(b != 0){
            cout << "Modulus :" << a%b << endl;
        }
        else{
            cout << "Modulus by zero is not possible " << endl;
        }
    }
};
int main()
{
    Calculator c;
    c.input();
    c.add();
    c.subtract();
    c.multiply();
    c.divide();
    c.modulus();
    return 0;
}
