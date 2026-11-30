#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    char type;
    int page, flag=1;
    float uCost, tCost, total1=0, total2=0, total=0;
    
    
    while(flag!=6){
        cout << "Enter choice of printing: (1/2):";
        cin >> type;
        cin.ignore();
        cout << "Enter total page: ";
        cin >> page;
    
        if(type=='1'){
            uCost=0.5;
            tCost=page*uCost;
            total1+=tCost;
        }else if(type=='2'){
            uCost=0.2;
            tCost=page*uCost;
            total2+=tCost;
        }else{
            "Please enter the right value!";
        }

        total+=tCost;  

        cout << "Total: RM" << fixed << setprecision(2) << tCost << endl;

        flag++;
    }

    total = total1+total2;
    cout << "--- Sales Summary ---\n";
    cout << "Total Coloured Printing: RM" << total1 << endl;
    cout << "Total Black & White Printing: RM" << total2 << endl;
    cout << "Grand Total: RM" << total;

    return 0;
}