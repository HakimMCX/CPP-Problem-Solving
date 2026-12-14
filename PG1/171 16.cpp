#include <iostream>
using namespace std;

int main(){
    char flag;
    int code, hour;
    float bill;

    do{
        cout << "Welcome to Streamyx Bill's Calculator\n\n";

        cout << "Enter package subscription code: ";
        cin >> code;

        while(code!='A' || code!='B' || code!='C'){
            cout << "Invalid code!\n";

            cout << "Enter package subscription code: ";
            cin >> code;
        }

    }while(flag=='Y' || flag=='y');

    return 0;
}