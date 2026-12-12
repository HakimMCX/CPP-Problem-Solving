#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int workDay, otHour;
    char ot, adv, flag;
    float salary, cashAdv;
    const float dRate = 100.00, otRate = 20.00;

    do{
        cout << "\t\tSalary Calculator\n";
    
        cout << "Enter the number of working days: ";
        cin >> workDay;
        
        salary = workDay*dRate;
    
        cout << "\nDo you work overtime? (Y/N): ";
        cin >> ot;
        
        if(ot=='Y'){
            
            cout << "Enter the number of OT hours: ";
            cin >> otHour;
            
            salary+=otHour*otRate;
        }
    
        cout << "\nDo you take any cash in advance? (Y/N): ";
        cin >> adv;
    
        if(adv=='Y'){
            cout << "Enter the number of cash in advance: ";
            cin >> cashAdv;
    
            salary-=cashAdv;
        }
    
        cout << fixed << setprecision(2) <<"\nYour salary is RM" << salary;

        cout << "\n\nDo you want to continue? (Y/N):";
        cin >> flag;
        cout << endl;

    }while(flag='Y');

    return 0;
}