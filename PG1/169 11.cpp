#include <iostream>
using namespace std;

int main(){
    int a, b, sum=0;

    cout << "Input A: ";
    cin >> a;
    cout << "Input B: ";
    cin >> b;

    cout << "The sum is ";

    for(a; a!=b+1; a++){
        // if(a==b){
        //     cout << a;
        //     sum+=a;
        //     break;
        // }
        cout << a << " + ";
        sum+=a;
    }

    cout << "\b\b\b = " << sum; 
    
    return 0;
}