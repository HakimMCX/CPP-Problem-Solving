#include <iostream>
using namespace std;

int main(){
    char grade;
    int mark;

    cout << "Enter student's marks: ";
    cin >> mark;

    while(mark<0||mark>100){
        cout << "Invalid mark. Re-enter: ";
        cin >> mark;
    }

    if(mark>=80){
        cout << "Grade: A";
    }else if(mark>=60){
        cout << "Grade: B";
    }else if(mark>=50){
        cout << "Grade: C";
    }else if(mark>=40){
        cout << "Grade: D";
    }else{
        cout << "Grade: F";
    }

    
    return 0;
}