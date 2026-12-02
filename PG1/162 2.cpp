#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    float parkHours, fee;

    cout << "==PARKING FEE CALCULATOR==\n\n";
    cout << "Enter number of hours parked: ";
    cin >> parkHours;
    cout << endl;

    while(parkHours<0){
        cout << "Invalid input.\nEnter number of hours parked: ";
        cin >> parkHours;
        cout << endl;
    }

    if(parkHours<=1){
        fee=2;
    }else if(parkHours<=3){
        fee=5;
    }else if(parkHours<=5){
        fee=8;
    }else{
        fee=5;
    }

    cout << "Parking Duration : " << parkHours << " hours";
    cout << fixed << setprecision(2) << "\nTotal Parking Fee: RM" << fee;
    
    return 0;
}