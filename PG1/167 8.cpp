#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int qty, code;
    float uPrice, subTotal, total=0;
    const float GST=0.06;
    string flag;

    cout << "Welcome to Gambang Bakery\n";
    cout << "Menu:\n";
    cout << "\t1 Red Velvet cake    RM35.00\n";
    cout << "\t2 Chocolate Brownies RM45.00\n";
    cout << fixed << setprecision(2) << "\t3 Black Forest cake  RM50.00\n";
    
    do{
        cout << "\nEnter code of cake: ";
        cin >> code;
    
        switch(code){
            case 1: uPrice=35; break;
            case 2: uPrice=45; break;
            case 3: uPrice=50; break;
            default: cout << "Please enter the right value!";
        }
    
        cout << "Enter quantity: ";
        cin >> qty;
    
        subTotal=uPrice*qty*(1+GST);
        total+=subTotal;
        
        cout << "Subtotal for this order: RM" << subTotal << endl << endl;

        // cin.ignore();
    
        cout << "Do you want to continue ordering? (Yes/No): ";
        cin >> flag;

    }while(flag!="No");

    cout << "\n------------------------------------";
    cout << "\nGrand Total for all orders: RM" << total;
    cout << "\n------------------------------------";

    return 0;
}