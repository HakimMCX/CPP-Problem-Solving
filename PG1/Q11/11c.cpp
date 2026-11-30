#include <iostream>
using namespace std;

int main(){
    int x = 2;
    do{
        if(x%2==0){
            cout << x << " ";
        }
        x++;
    }while(x!=53);

    
    return 0;
}