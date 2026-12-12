#include <iostream>
#include <iomanip>
using namespace std;
#define GST 0.06

int main(){
    int choice, page;
    char opt;
    float uPrice, total = 0;

    cout << "Welcome to GD Printing\n";
    cout << "\t1 Colored" << setw(30) << "RM0.50/page\n";
    cout << "\t2 Black & White" << setw(24) << "RM0.20/page\n";
    cout << "\t3 Photocopy" << setw(28) << "RM0.10/page\n";
    cout << "\t4 Scanning" << setw(29) << "RM0.30/page\n";
    
    do{
        cout << "Enter your choice: ";
        cin >> choice;

        while(choice<1 || choice>4){
            cout << "Invalid code! Please enter again: ";
            cin >> choice;
        }
        
        cout << "Enter the number of pages: ";
        cin >> page;

        switch(choice){
            case 1: uPrice=0.5; break;
            case 2: uPrice=0.2; break;
            case 3: uPrice=0.1; break;
            case 4: uPrice=0.3;
        }

        total+=page*uPrice;

        cout << "\nContinue? (Y/y): ";
        cin >> opt;
    }while(opt=='Y' || opt=='y');

    cout << setprecision(2) << fixed << "You need to pay: RM" << total*(1+GST); //mcx

    return 0;
}