#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    char flag, code;
    int hour;
    float bill, hPrice;
    
    cout << "Welcome to Streamyx Bill's Calculator\n";

    do{
        cout << "\nEnter package subscription code: ";
        cin >> code;

        while(code!='A' && code!='B' && code!='C'){
            cout << "Invalid code!\n";

            cout << "Enter package subscription code: ";
            cin >> code;
        }
        
        cout << "Enter hours: ";
        cin >> hour;
        
        while(hour<0){
            cout << "Invalid hours!\n";
            
            cout << "Enter hours: ";
            cin >> hour;
        }
        
        switch(code){
            case 'A': 
                if(hour<10){
                    bill=44;
                }else{
                    bill=44+((hour-10)*2);
                }
                break;
            case 'B': 
                if(hour<20){
                    bill=55;
                }else{
                    bill=55+((hour-20)*1);
                }
                break;
            case 'C': bill=66;
        }

        cout << fixed << setprecision(2) << "\nYour bill is RM" << bill;

        cout << "\n\nDo you want to continue? ";
        cin >> flag;

    }while(flag=='Y' || flag=='y');

    return 0;
}