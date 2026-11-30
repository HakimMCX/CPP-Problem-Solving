#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    char type;
    int page, flag=1;
    float uCost, tCost;
    
    
    while(flag!=6){
        cout << "\nEnter choice of printing: (1/2):";
        cin >> type;
        cin.ignore();
        cout << "Enter total page: ";
        cin >> page;
    
        if(type=='1'){
            uCost=0.5;
        }else if(type=='2'){
            uCost=0.2;
        }else{
            "Please enter the right value!";
        }
    
        tCost=page*uCost;
    
        cout << "Total: RM" << fixed << setprecision(2) << tCost;

        flag++;
    }

    return 0;
}