#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int box, totalBox=0, vlr=0;
    float money, uCost;
    string name;

    cout << "Enter name and box sold (enter -1 to stop) :\n";\
    
    do{
        cin >> name;
        cin.ignore();

        if(name=="-1"){
            break;
        }

        cin >> box;
        cin.ignore();
        
        totalBox+=box;
        vlr++;
    }while(name!="-1");

    cout << "Enter the cost for 1 box: RM";
    cin >> uCost;

    money=totalBox*uCost;

    cout << fixed << setprecision(2) << "\nTotal quantity of boxes sold: " << totalBox;
    cout << "\nTotal volunteers involved: " << vlr;
    cout << "\nTotal money made: RM" << money;
    cout << "\nThe average number of boxes sold by each volunteer is " << totalBox/vlr;
    
    return 0;
}