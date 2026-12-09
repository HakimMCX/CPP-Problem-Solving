#include <iostream>
using namespace std;

int main(){
    int code;
    char opt;

    cout << "========================================================\n";
    cout << "          UPU ONLINE ENROLLMENT CHECKING STSTEM         \n";
    cout << "========================================================\n";
    cout << "Available UPU Codes:\n";
    cout << "   [101] - Foundation in Physical Sciences\n";
    cout << "   [102] - Foundation in Engineering\n";
    cout << "   [103] - Foundation in Computer Science\n";
    cout << "========================================================\n";

    do{
        cout << "\nEnter your UPU Code: ";
        cin >> code;

        switch(code){
            case 101:cout << "\nCongratulations! You are enrolled in the Foundation in Physical Sciences.\n\n"; break;
            case 102:cout << "\nCongratulations! You are enrolled in the Foundation in Engineering.\n\n"; break;
            case 103:cout << "\nCongratulations! Foundation in Computer Science.\n\n"; break;
            default:cout << "Invalid UPU Code Entered\n\n";
        }

        cout << "Would you like to check another code? (Y/N): ";
        cin.ignore();
        cin.get(opt);
    }while(opt!='N');

    cout << "Thank you for using the system";
    
    return 0;
}
