#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    float avg, result, sum=0;

    for(int x=1; x<=3; x++){
        cout << "Experiment #" << x << ": ";
        for(int y=1; y<=6; y++){
            cin >> result;
            sum+=result;
        }

        avg=sum/6;
        cout << fixed << setprecision(2) << "Average: " << avg << endl;
        sum=0;
    }

    
    return 0;
}