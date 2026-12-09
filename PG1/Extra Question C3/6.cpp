#include <iostream>
using namespace std;

int main(){
    int inp, ans=6*7;

    cout << "6 x 7?\n";
    cin >> inp;

    while(inp!=ans){
        cout << "No. Please try again\n";
        cin >> inp;
    }
    cout << "Very Good!";

    
    return 0;
}