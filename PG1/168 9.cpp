#include <iostream>
using namespace std;

int main(){
    int num, x=2;

    cout << "Enter a positive integer: ";
    cin >> num;

    cout << "Even numbers from 2 to 12 are: " << endl;

    while(x<=num){
        if(x%2==0){
            cout << x << " ";
        }
        x++;
    }
    
    return 0;
}