#include <iostream>
using namespace std;

int main(){
    int a, b, sum=0;

    cout << "Input A: ";
    cin >> a;
    cout << "Input B: ";
    cin >> b;

    cout << "The sum is ";

    for(int i=a; i!=b+1; i++){
        if(i==b){
            cout << i;
            sum+=i;
            break;
        }
        cout << i << " + ";
        sum+=i;
    }

    cout << " = " << sum; 
    
    return 0;
}