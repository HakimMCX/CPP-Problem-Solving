#include <iostream>
#include <iomanip>
using namespace std;
#define GST 0.06

int main(){
    int choice, page;
    char opt;
    float uPrice;

    cout << "Welcome to GD Printing\n";
    cout << "\t1 Colored" << setw(30) << "RM0.50/page\n";
    cout << "\t2 Black & White" << setw(30) << "RM0.20/page\n";
    cout << "\t3 Photocopy" << setw(30) << "RM0.10/page\n";
    cout << "\t4 Scanning" << setw(30) << "RM0.30/page\n";

    cout << "Enter your choice: ";
    cin >> choice;

    switch(choice){
        case 1: uPrice=0.5; break;
        case 2: uPrice=0.2; break;
        case 3: uPrice=0.1; break;
        case 4: uPrice=0.3; break;
        default: cout << "Invalid code!";
    }

    return 0;
}