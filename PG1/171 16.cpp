#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    char flag;
    int code, hour, tHour;
    float bill, sPrice, hPrice;
    
    cout << "Welcome to Streamyx Bill's Calculator\n";

    do{
        cout << "\nEnter package subscription code: ";
        cin >> code;

        while(code!='A' && code!='B' && code!='C'){
            cout << "Invalid code!\n";

            cout << "Enter package subscription code: ";
            
            cin.ignore();
            cin >> code;
        }

        switch(code){
            case 'A': sPrice=44; hPrice=2; tHour=10; break;
            case 'B': sPrice=55; hPrice=1; tHour=20; break;
            case 'C': sPrice=66; hPrice=0; tHour=0;
        }

        cout << "Enter hours: ";
        cin >> hour;

        while(hour<0){
            cout << "Invalid hours!\n";

            cout << "Enter package subscription code: ";
            cin >> code;
        }

        bill=sPrice+(hour-tHour)*sPrice;

        cout << fixed << setprecision(2) << "\nYour bill is RM" << bill;

        cout << "\nDo you want to continue? ";
        cin >> flag;

    }while(flag=='Y' || flag=='y');

    return 0;
}