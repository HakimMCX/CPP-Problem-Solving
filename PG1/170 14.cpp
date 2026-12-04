#include <iostream>
using namespace std;

int main(){

    int N, mark, pass=0, fail=0, sum=0, x=1;

    cout << "Size of class? ";
    cin >> N;

    while(x<=N){
        cout << "Student #" << x << " mark: ";
        cin >> mark;

        while(mark<0||mark>100){
            cout << "Invalid!\nStudent #" << x << " mark: ";
            cin >> mark;
        }

        if(mark>=50){
            pass++;
        }else{
            fail++;
        }
        sum+=mark;
            //d
        x++;
    }

    cout << "Total pass: " << pass;
    cout << "\nTotal fail: " << fail;
    cout << "\nThe aerage mark is " << sum/N;
}