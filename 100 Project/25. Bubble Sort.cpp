#include <iostream> //DONE
using namespace std;

int main(){
    //25. Bubble Sort
    //Implement bubble sort with an early-exit optimisation. 
    //Count and print the number of swaps and passes. 
    //Use a boolean parameter to choose ascending or descending order.

    int count=0;
    bool opt;
    int unsortedList[10] = {24, 14, 82, 67, 52, 91, 21, 54, 98, 72};

    int size = sizeof(unsortedList) / sizeof(unsortedList[0]);
        
    cout << "Enter sorting order [0=Ascending | 1=Descending]: ";
    cin >> opt;
    cout << "\nOutput: ";

    switch(opt){
        case true:
            for(int i=0; i < size-1; i++){
                for(int j=0; j < size-1; j++){
                    if(unsortedList[j]<unsortedList[j+1]){
                        swap(unsortedList[j], unsortedList[j+1]);
                        count++;
                    }
                }
            }
        
            for(int i=0; i < size; i++){
                cout << unsortedList[i] << ", ";
                if(i==size-1){
                    cout << "\b\b ";
                }
            }
            break;
        case false:
            for(int i=0; i < size-1; i++){
                for(int j=0; j < size-1; j++){
                    if(unsortedList[j]>unsortedList[j+1]){
                        swap(unsortedList[j], unsortedList[j+1]);
                        count++;
                    }
                }
            }
        
            for(int i=0; i < size; i++){
                cout << unsortedList[i] << ", ";
                if(i==size-1){
                    cout << "\b\b ";
                }
            }
    }


    cout << "\n\nThe number of swap: " << count;

    return 0;
}
