#include <iostream>
using namespace std;

int main(){
    int x=1, num;

    cout << "Enter a number: ";
    cin >> num;

    while(x<=12){
        cout << x << " x " << num << " = " << x*num << endl;
        x++;
    }
    
    return 0;
}