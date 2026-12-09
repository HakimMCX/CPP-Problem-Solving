#include <iostream>
using namespace std;

int main(){
    int num, odd=0, even=0;
    
    cout << "Input number (-1 to stop):\n";
    cin >> num;
    
    while(num!=-1){
        if(num%2==0){
            even++;
        }else{
            odd++;
        }

        cin >> num;
    }

    cout << "Total of odd numbers: " << odd << endl;
    cout << "Total of even numbers: " << even;

    return 0;
}