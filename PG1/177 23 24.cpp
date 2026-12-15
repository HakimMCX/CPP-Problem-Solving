#include <iostream>
using namespace std;

int main(){
    int box, totalBox=0, vlr=0, money;
    string name;

    cout << "Enter name and box sold (enter -1 to stop) :\n";\
    
    do{
        getline(cin, name);
        cin.ignore();

        if(name=="-1"){
            break;
        }

        cin >> box;
        cin.ignore();
        
        totalBox+=box;
        vlr++;
    }while(name!="-1");


    
    return 0;
}