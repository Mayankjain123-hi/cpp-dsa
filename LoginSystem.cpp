#include <iostream>
#include <string>
using namespace std;
class Login{
    public:
    string email,phone;
    bool emailVerification(){
        cout << "Enter Email :";
        cin >> email;

        return email == "user@gmail.com";
    }
    bool phoneVerification(){
        cout << "Enter Phone :";
        cin >> phone;

        return phone == "8708340596";
    }
    void login(){
        bool e = emailVerification();
        bool p = phoneVerification();

        cout << "Email Verfication :" << boolalpha << e << endl;
        cout << "Phone Verification :" << boolalpha << p << endl;

        cout << "Login Result :" << (e && p) << endl;
    }
};
int main(){
    Login a;
    a.login();
    return 0;
}