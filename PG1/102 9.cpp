#include <iostream>
#include <iomanip>
using namespace std;
#define RATE 10

int main(){
	string name;
	float monthlySalary, overtimeHour, totalPay, totalTime;
	
	cout << "Name:  ";
	getline(cin, name);
	
	cout << "Monthly salary: ";
	cin >> monthlySalary;
	
	cout << "Overtime Hour: ";
	cin >> overtimeHour;
	
	totalTime = overtimeHour * RATE;
	totalPay = monthlySalary + totalTime;
	
	cout << fixed << setprecision(2) << "The monthly salary is RM" << monthlySalary << endl;
	cout << "Overtime claim is RM " << totalTime << endl;
	cout << name << ", your total pay for this month is RM " << totalPay;
	
	return 0;
}
