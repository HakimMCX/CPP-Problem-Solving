#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    string cName;
    int itemCode, qty;
    float subTotal, total, uPrice;

    cout << "Enter customer name: ";
    getline(cin, cName);

    cout << "Enter item code: ";
    cin >> itemCode;
    
    while(itemCode!=1 && itemCode!=2 && itemCode!=3){
        if(itemCode==0){
            break;
        }

        cout << "Invalid code!\n";
        cout << "Enter item code: ";
        cin >> itemCode;
    }

    switch (itemCode){
    case 1:
        uPrice=6.5;
        break;
    
    case 2:
        uPrice=4.8;
        break;

    case 3:
        uPrice=3.2;
    }

    cout << "Enter quantity: ";
    cin >> qty;

    subTotal = uPrice*qty;

    

    return 0;
}