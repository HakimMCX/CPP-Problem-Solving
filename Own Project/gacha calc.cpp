#include <iostream>
#include <iomanip>
#include <cmath>
#include <random>
#include <ctime>
using namespace std;

int main(){
    //Gacha generator use for game development  
    srand(time(0));
    int randomNumber = rand() % 100 +1;

    cout << "Random number: " << setw(10) << randomNumber;

    return 0;
}