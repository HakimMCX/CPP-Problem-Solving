#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    string cName;
    int itemCode=0;

    cout << "Enter customer name: ";
    getline(cin, cName);

    cout << "Enter item code: ";
    cin >> itemCode;
    
    while(itemCode!=1 && itemCode!=2 && itemCode!=3){
        cout << "Enter item code: ";
        cin >> itemCode;
    }

    

    return 0;
}