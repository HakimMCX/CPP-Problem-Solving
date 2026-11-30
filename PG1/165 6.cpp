#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    char type;
    int page;
    float uCost, tCost;
    
    cout << "Enter [1=Coloured|2=Black&White]: ";
    cin.get(type);
    cout << "Enter the total of pages: ";
    cin >> page;

    if(type=='1'){
        uCost=0.5;
    }else if(type=='2'){
        uCost=0.2;
    }else{
        "Please enter the right value!";
    }

    tCost=page*uCost;

    cout << "The total printing cost: RM" << fixed << setprecision(2) << tCost;
    
    return 0;
}