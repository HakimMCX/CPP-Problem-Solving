#include <iostream>
using namespace std;

int main(){
    int score, sum=0, min=100, max=0, temp;
    float avg;

    for(int x=1; x<=5; x++){
        cout << "Quiz " << x << ": ";
        cin >> score;

        while(score<0||score>100){
            cout << "Quiz " << x << ": ";
            cin >> score;
        }

        if(score>=50){
            cout << "pass\n";
        }else{
            cout << "fail\n";
        }

        // if(score>=temp){
        //     max=score;
        // }
        // if(score<=temp){
        //     min=score;
        // }

        if(score>max){
            max=score;
        }
        if(score<min){
            min=score;
        }

        // temp=score;
        sum+=score;
    }

    avg=sum/5;

    cout << "Sum: " << sum << endl;
    cout << "Average: " << avg << endl;
    cout << "Minimum: " << min << endl;
    cout << "Maximum: " << max;


    return 0;
}