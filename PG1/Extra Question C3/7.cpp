#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int conv, inc;
    float start, fah, cel;

    cout << "Start: ";
    cin >> start;
    cel = start;
    cout << "No of conversions: ";
    cin >> conv;
    cout << "Increment: ";
    cin >> inc;

    cout << fixed << setprecision(2) << "...................................\nCELCIUS           FAHRENHEIT\n...................................\n";
    do{
        fah = 9.00/5 * cel + 32;
        cout << cel << "                   " << fah << endl;
        cel+=inc;
        start++;
    }while(start<=conv);

    
    return 0;
}