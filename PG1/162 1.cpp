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
        grade = 'A';
    }else if(mark>=60){
        grade = 'B';
    }else if(mark>=50){
        grade = 'C';
    }else if(mark>=40){
        grade = 'D';
    }else{
        grade = 'F';
    }

    cout << "Grade: " << grade;
    
    return 0;
}