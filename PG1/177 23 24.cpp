#include <iostream>
using namespace std;

int main(){
    int box;
    string name;

    cout << "Enter name and box sold (enter -1 to stop) :\n";\
    
    do{
        getline(cin, name);
        cin.ignore();

        cin >> box;
        cin.ignore();
    }while(name!="-1");

    
    return 0;
}